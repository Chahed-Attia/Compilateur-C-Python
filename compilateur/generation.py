"""Production de l'assembleur de la machine à pile du cours."""
from itertools import count
from .syntaxe import Parseur
from .semantique import Semantique
from .arbre import NodeType as N
from .lexique import Erreur, Lexique, TokType

OPERATIONS = {
    N.ND_ADD: "add", N.ND_SUB: "sub", N.ND_MUL: "mul", N.ND_DIV: "div", N.ND_MOD: "mod",
    N.ND_LT: "cmplt", N.ND_GT: "cmpgt", N.ND_LE: "cmple", N.ND_GE: "cmpge",
    N.ND_EQ: "cmpeq", N.ND_NEQ: "cmpne", N.ND_NEG: "sub", N.ND_NOT: "push 0\ncmpeq",
    N.ND_RETURN: "ret", N.ND_DROP: "drop 1", N.ND_DEBUG: "debug",
}


class Generateur:
    def __init__(self, cours):
        self.cours = cours
        self.lignes = []
        self.taille = 0
        self.labels = count()
        self.parametres = {}

    def emettre(self, *lignes):
        for ligne in lignes:
            self.taille += len(ligne.encode()) + 1
            if self.taille > 1_000_000:
                raise Erreur("Sortie supérieure à 1 000 000 octets")
            self.lignes.append(ligne)

    def gennode(self, n, boucle=None):
        e = self.emettre
        op, enfants = n.type, n.enfants
        if op in OPERATIONS:
            if op == N.ND_NEG:
                e("push 0")
            for enfant in enfants:
                self.gennode(enfant, boucle)
            e("dbg" if self.cours and op == N.ND_DEBUG else OPERATIONS[op])
            return
        match op:
            case N.ND_FUNC:
                self.parametres["f_" + n.ident] = len(enfants[0].enfants) - 1
                e(".f_" + n.ident, f"resn {n.nbvar}")
                self.gennode(enfants[0])
                e("push 0", "ret")
            case N.ND_CALL:
                e("prep f_" + enfants[0].ident)
                for arg in enfants[1:]:
                    self.gennode(arg, boucle)
                e(f"call {len(enfants)-1}")
            case N.ND_BLOCK | N.ND_SEQUENCE:
                for enfant in enfants:
                    self.gennode(enfant, boucle)
            case N.ND_DECL:
                pass
            case N.ND_CONST:
                e(f"push {n.valeur}")
            case N.ND_REF:
                e(f"get {n.index}")
            case N.ND_ASSIGN:
                self.gennode(enfants[1], boucle)
                e("dup", f"set {enfants[0].index}")
            case N.ND_LOOP:
                label = next(self.labels)
                e(f".l{label}")
                for enfant in enfants:
                    self.gennode(enfant, label)
                e(f"jump l{label}", f".e{label}")
            case N.ND_BREAK:
                e(f"jump e{boucle}")
            case N.ND_CONTINUE:
                e(f"jump c{boucle}")
            case N.ND_SUITE:
                e(f".c{boucle}")
            case N.ND_COND | N.ND_AND | N.ND_OR:
                label = next(self.labels)
                self.gennode(enfants[0], boucle)
                e(f"jumpf l{label}")
                if op == N.ND_OR:
                    e("push 1")
                else:
                    self.gennode(enfants[1], boucle)
                    if op == N.ND_AND:
                        e("push 0", "cmpne")
                if op == N.ND_COND and len(enfants) == 2:
                    e(f".l{label}")
                    return
                e(f"jump e{label}", f".l{label}")
                if op == N.ND_AND:
                    e("push 0")
                elif op == N.ND_OR:
                    self.gennode(enfants[1], boucle)
                    e("push 0", "cmpne")
                else:
                    self.gennode(enfants[2], boucle)
                e(f".e{label}")
            case _:
                raise Erreur(f"Nœud inconnu {op}")


def gencode(lex, cours=False):
    sem = Semantique(Parseur(lex))
    gen = Generateur(cours)
    # Dès qu'une fonction est vérifiée, on peut produire son assembleur.
    while lex.courant.type != TokType.TOK_EOS:
        arbre = sem.AnaSem()
        gen.gennode(arbre)
    sem.verifier_main()
    gen.emettre(".start", "prep f_main", "call 0", "halt")
    return "\n".join(gen.lignes) + "\n", gen.parametres


def compiler(source, cours=False):
    lex = Lexique()
    lex.init(source)
    try:
        return gencode(lex, cours)
    except RecursionError as exc:
        raise Erreur("Imbrication trop profonde") from exc
