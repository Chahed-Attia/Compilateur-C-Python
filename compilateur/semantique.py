"""Vérification et annotation de l'arbre, une fonction à la fois."""
from .arbre import NodeType as N
from .lexique import Erreur
from .table_symbole import TableSymbol, SymbolType


class Semantique:
    def __init__(self, parseur):
        self.parseur = parseur
        self.table = TableSymbol()
        self.table.begin()
        self.nbvar = 0

    def AnaSem(self):
        n = self.parseur.AnaSynt()
        self.nbvar = 0
        self.semnode(n)
        return n

    def fonction(self, n):
        # Déclarer avant de parcourir le corps rend la récursion possible.
        symbole = self.table.declare(n, SymbolType.SYM_FUNCTION)
        bloc = n.enfants[0]
        symbole.nbparams = len(bloc.enfants) - 1
        self.table.begin()
        for parametre in bloc.enfants[:-1]:
            self.semnode(parametre)
        # Les paramètres et le premier bloc de la fonction partagent la portée.
        corps = bloc.enfants[-1]
        if corps.type == N.ND_BLOCK:
            for enfant in corps.enfants:
                self.semnode(enfant)
        else:
            self.semnode(corps)
        self.table.end()
        n.nbvar = self.nbvar - symbole.nbparams

    def verifier_main(self):
        main = self.table.pile[0].get("main")
        if not main or main.type != SymbolType.SYM_FUNCTION or main.nbparams != 0:
            raise Erreur("Le programme doit définir int main() sans paramètre")

    def semnode(self, n, profondeur=0):
        enfants = n.enfants
        match n.type:
            case N.ND_FUNC:
                self.fonction(n)
                return
            case N.ND_DECL:
                symbole = self.table.declare(n, SymbolType.SYM_VARIABLE)
                symbole.index = self.nbvar
                self.nbvar += 1
            case N.ND_REF:
                symbole = self.table.find(n)
                if symbole.type != SymbolType.SYM_VARIABLE:
                    n.erreur(f"{n.ident} doit être une variable")
                n.index = symbole.index
            case N.ND_ASSIGN:
                if enfants[0].type != N.ND_REF:
                    n.erreur("une affectation exige une variable à gauche")
            case N.ND_CALL:
                ref = enfants[0]
                if ref.type != N.ND_REF:
                    n.erreur("nom de fonction attendu")
                symbole = self.table.find(ref)
                if symbole.type != SymbolType.SYM_FUNCTION:
                    n.erreur(f"{ref.ident} doit être une fonction")
                enfants = enfants[1:]
                if symbole.nbparams != len(enfants):
                    n.erreur(f"nombre d'arguments incorrect pour {ref.ident}")
            case N.ND_BLOCK:
                self.table.begin()
            case N.ND_LOOP:
                profondeur += 1
            case N.ND_CONTINUE | N.ND_BREAK:
                if not profondeur:
                    n.erreur("break ou continue hors boucle")
        for enfant in enfants:
            self.semnode(enfant, profondeur)
        if n.type == N.ND_BLOCK:
            self.table.end()
