"""Grammaire descendante. Chaque appel à AnaSynt construit une fonction."""
from .arbre import NodeType as N, node, node_v, node_i, node_1, node_2, ajouter_enfant
from .lexique import Erreur, TokType as T

# Token : (priorité, associativité, type de nœud)
# 0 permet une nouvelle opération de même priorité à droite de l'affectation.
OPERATEURS = {
    T.TOK_ASSIGN: (1, 0, N.ND_ASSIGN),
    T.TOK_OROR: (2, 1, N.ND_OR),
    T.TOK_ANDAND: (3, 1, N.ND_AND),
    T.TOK_EQ: (4, 1, N.ND_EQ),
    T.TOK_NEQ: (4, 1, N.ND_NEQ),
    T.TOK_LT: (5, 1, N.ND_LT),
    T.TOK_GT: (5, 1, N.ND_GT),
    T.TOK_LE: (5, 1, N.ND_LE),
    T.TOK_GE: (5, 1, N.ND_GE),
    T.TOK_PLUS: (6, 1, N.ND_ADD),
    T.TOK_MINUS: (6, 1, N.ND_SUB),
    T.TOK_MUL: (7, 1, N.ND_MUL),
    T.TOK_DIV: (7, 1, N.ND_DIV),
    T.TOK_MOD: (7, 1, N.ND_MOD),
}


class Parseur:
    def __init__(self, lex):
        self.lex = lex

    def A(self):
        """Atome : constante, référence ou expression parenthésée."""
        t = self.lex.courant
        if self.lex.check(T.TOK_CONST):
            return node_v(N.ND_CONST, t.valeur, t.ligne)
        if self.lex.check(T.TOK_IDENT):
            return node_i(N.ND_REF, t.ident, t.ligne)
        if t.type == T.TOK_LPAREN:
            return self.parentheses()
        raise Erreur(f"Ligne {t.ligne}, colonne {t.colonne} : atome attendu")

    def parentheses(self):
        self.lex.accept(T.TOK_LPAREN)
        e = self.E()
        self.lex.accept(T.TOK_RPAREN)
        return e

    def S(self):
        """Suffixe d'appel éventuel. Le premier enfant désigne la fonction."""
        a = self.A()
        if not self.lex.check(T.TOK_LPAREN):
            return a
        appel = node_1(N.ND_CALL, a, self.lex.last.ligne)
        if not self.lex.check(T.TOK_RPAREN):
            ajouter_enfant(appel, self.E())
            while self.lex.check(T.TOK_COMMA):
                ajouter_enfant(appel, self.E())
            self.lex.accept(T.TOK_RPAREN)
        return appel

    def P(self):
        if self.lex.check(T.TOK_MINUS):
            return node_1(N.ND_NEG, self.P())
        if self.lex.check(T.TOK_NOT):
            return node_1(N.ND_NOT, self.P())
        return self.S()

    def E(self):
        return self.EE(0)

    def EE(self, pmin):
        gauche = self.P()
        while self.lex.courant.type in OPERATEURS:
            op = self.lex.courant
            priorite, associativite, genre = OPERATEURS[op.type]
            if priorite < pmin:
                break
            self.lex.next()
            droite = self.EE(priorite + associativite)
            gauche = node_2(genre, gauche, droite, op.ligne)
        return gauche

    def declarations(self):
        sequence = node(N.ND_SEQUENCE)
        while True:
            t = self.lex.accept(T.TOK_IDENT)
            ajouter_enfant(sequence, node_i(N.ND_DECL, t.ident, t.ligne))
            if self.lex.check(T.TOK_ASSIGN):
                ref = node_i(N.ND_REF, t.ident, t.ligne)
                affectation = node_2(N.ND_ASSIGN, ref, self.E(), t.ligne)
                ajouter_enfant(sequence, node_1(N.ND_DROP, affectation))
            if not self.lex.check(T.TOK_COMMA):
                break
        self.lex.accept(T.TOK_SEMI)
        return sequence

    def boucle_for(self):
        self.lex.accept(T.TOK_LPAREN)
        if self.lex.courant.type in (T.TOK_INT, T.TOK_SEMI):
            init = self.I()
        else:
            init = node_1(N.ND_DROP, self.E())
            self.lex.accept(T.TOK_SEMI)
        condition = node_v(N.ND_CONST, 1)
        if not self.lex.check(T.TOK_SEMI):
            condition = self.E()
            self.lex.accept(T.TOK_SEMI)
        pas = node(N.ND_SEQUENCE)
        if not self.lex.check(T.TOK_RPAREN):
            pas = node_1(N.ND_DROP, self.E())
            self.lex.accept(T.TOK_RPAREN)

        # continue passe par le pas avant de réévaluer la condition.
        corps = node_2(N.ND_SEQUENCE, self.I(), node(N.ND_SUITE))
        ajouter_enfant(corps, pas)
        test = node_2(N.ND_COND, condition, corps)
        ajouter_enfant(test, node(N.ND_BREAK))
        return node_2(N.ND_BLOCK, init, node_1(N.ND_LOOP, test))

    def I(self):
        """Instruction. Les trois boucles utilisent ND_LOOP et ND_COND."""
        t = self.lex.courant
        check = self.lex.check
        if check(T.TOK_LBRACE):
            bloc = node(N.ND_BLOCK)
            while not check(T.TOK_RBRACE):
                ajouter_enfant(bloc, self.I())
            return bloc
        if check(T.TOK_SEMI):
            return node(N.ND_SEQUENCE)
        if check(T.TOK_INT):
            return self.declarations()
        if check(T.TOK_IF):
            test = node_2(N.ND_COND, self.parentheses(), self.I())
            if check(T.TOK_ELSE):
                ajouter_enfant(test, self.I())
            return test
        if check(T.TOK_WHILE):
            test = node_2(N.ND_COND, self.parentheses(), self.I())
            ajouter_enfant(test, node(N.ND_BREAK))
            return node_2(N.ND_LOOP, test, node(N.ND_SUITE))
        if check(T.TOK_DO):
            boucle = node_2(N.ND_LOOP, self.I(), node(N.ND_SUITE))
            self.lex.accept(T.TOK_WHILE)
            test = node_2(N.ND_COND, self.parentheses(), node(N.ND_SEQUENCE))
            ajouter_enfant(test, node(N.ND_BREAK))
            ajouter_enfant(boucle, test)
            self.lex.accept(T.TOK_SEMI)
            return boucle
        if check(T.TOK_FOR):
            return self.boucle_for()
        if check(T.TOK_BREAK):
            instruction = node(N.ND_BREAK, t.ligne)
        elif check(T.TOK_CONTINUE):
            instruction = node(N.ND_CONTINUE, t.ligne)
        elif check(T.TOK_DEBUG):
            instruction = node_1(N.ND_DEBUG, self.E())
        elif check(T.TOK_RETURN):
            instruction = node_1(N.ND_RETURN, self.E())
        else:
            instruction = node_1(N.ND_DROP, self.E())
        self.lex.accept(T.TOK_SEMI)
        return instruction

    def F(self):
        self.lex.accept(T.TOK_INT)
        nom = self.lex.accept(T.TOK_IDENT)
        fonction = node_i(N.ND_FUNC, nom.ident, nom.ligne)
        bloc = node(N.ND_BLOCK)
        ajouter_enfant(fonction, bloc)
        self.lex.accept(T.TOK_LPAREN)
        if not self.lex.check(T.TOK_RPAREN):
            while True:
                self.lex.accept(T.TOK_INT)
                p = self.lex.accept(T.TOK_IDENT)
                ajouter_enfant(bloc, node_i(N.ND_DECL, p.ident, p.ligne))
                if not self.lex.check(T.TOK_COMMA):
                    break
            self.lex.accept(T.TOK_RPAREN)
        ajouter_enfant(bloc, self.I())
        return fonction

    def AnaSynt(self):
        return self.F()
