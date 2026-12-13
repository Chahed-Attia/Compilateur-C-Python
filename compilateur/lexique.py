"""Lecture caractère par caractère, avec un token d'avance."""
from dataclasses import dataclass
from enum import Enum, auto


class Erreur(ValueError):
    pass


class TokType(Enum):
    TOK_IF = auto()
    TOK_ELSE = auto()
    TOK_FOR = auto()
    TOK_WHILE = auto()
    TOK_DO = auto()
    TOK_INT = auto()
    TOK_VOID = auto()
    TOK_CONTINUE = auto()
    TOK_BREAK = auto()
    TOK_RETURN = auto()
    TOK_DEBUG = auto()
    TOK_PLUS = auto()
    TOK_MINUS = auto()
    TOK_MUL = auto()
    TOK_DIV = auto()
    TOK_MOD = auto()
    TOK_AND = auto()
    TOK_LT = auto()
    TOK_GT = auto()
    TOK_LE = auto()
    TOK_GE = auto()
    TOK_EQ = auto()
    TOK_NEQ = auto()
    TOK_ASSIGN = auto()
    TOK_ANDAND = auto()
    TOK_OROR = auto()
    TOK_NOT = auto()
    TOK_LPAREN = auto()
    TOK_RPAREN = auto()
    TOK_LBRACE = auto()
    TOK_RBRACE = auto()
    TOK_LBRACKET = auto()
    TOK_RBRACKET = auto()
    TOK_COMMA = auto()
    TOK_SEMI = auto()
    TOK_CONST = auto()
    TOK_IDENT = auto()
    TOK_EOS = auto()


MOTS_CLES = {
    "if": TokType.TOK_IF,
    "else": TokType.TOK_ELSE,
    "for": TokType.TOK_FOR,
    "while": TokType.TOK_WHILE,
    "do": TokType.TOK_DO,
    "int": TokType.TOK_INT,
    "void": TokType.TOK_VOID,
    "continue": TokType.TOK_CONTINUE,
    "break": TokType.TOK_BREAK,
    "return": TokType.TOK_RETURN,
    "debug": TokType.TOK_DEBUG,
}

SIGNES = {
    "+": TokType.TOK_PLUS,
    "-": TokType.TOK_MINUS,
    "*": TokType.TOK_MUL,
    "/": TokType.TOK_DIV,
    "%": TokType.TOK_MOD,
    "&": TokType.TOK_AND,
    "<": TokType.TOK_LT,
    ">": TokType.TOK_GT,
    "<=": TokType.TOK_LE,
    ">=": TokType.TOK_GE,
    "==": TokType.TOK_EQ,
    "!=": TokType.TOK_NEQ,
    "=": TokType.TOK_ASSIGN,
    "&&": TokType.TOK_ANDAND,
    "||": TokType.TOK_OROR,
    "!": TokType.TOK_NOT,
    "(": TokType.TOK_LPAREN,
    ")": TokType.TOK_RPAREN,
    "{": TokType.TOK_LBRACE,
    "}": TokType.TOK_RBRACE,
    "[": TokType.TOK_LBRACKET,
    "]": TokType.TOK_RBRACKET,
    ",": TokType.TOK_COMMA,
    ";": TokType.TOK_SEMI,
}


@dataclass
class Token:
    type: TokType
    valeur: int = 0
    ident: str = ""
    ligne: int = 1
    colonne: int = 1


class Lexique:
    def init(self, code):
        self.code = code
        self.pos = 0
        self.ligne = 1
        self.colonne = 1
        self.courant = None
        self.next()

    def caractere_courant(self):
        if self.pos < len(self.code):
            return self.code[self.pos]
        return ""

    def avancer(self):
        c = self.caractere_courant()
        if c:
            self.pos += 1
            if c == "\n":
                self.ligne += 1
                self.colonne = 1
            else:
                self.colonne += 1
        return c

    def sauter_les_espaces(self):
        while self.caractere_courant():
            if self.caractere_courant() in " \r\n\t\ufeff":
                self.avancer()
            elif self.code.startswith("//", self.pos):
                while self.caractere_courant() not in ("", "\n"):
                    self.avancer()
            elif self.code.startswith("/*", self.pos):
                debut = self.ligne
                self.avancer()
                self.avancer()
                while not self.code.startswith("*/", self.pos):
                    if not self.avancer():
                        raise Erreur(f"Ligne {debut} : commentaire non fermé")
                self.avancer()
                self.avancer()
            else:
                break

    def next(self):
        self.last = self.courant
        self.sauter_les_espaces()
        debut = self.pos
        ligne, colonne = self.ligne, self.colonne
        c = self.caractere_courant()
        token = Token(TokType.TOK_EOS, ligne=ligne, colonne=colonne)
        if c.isdecimal():
            token.type = TokType.TOK_CONST
            while self.caractere_courant().isdecimal():
                token.valeur = 10 * token.valeur + int(self.avancer())
                if token.valeur > 2147483647:
                    raise Erreur(f"Ligne {ligne} : entier hors limites")
        elif c.isalpha() or c == "_":
            while self.caractere_courant().isalnum() or self.caractere_courant() == "_":
                self.avancer()
            nom = self.code[debut:self.pos]
            token.type = MOTS_CLES.get(nom, TokType.TOK_IDENT)
            if token.type == TokType.TOK_IDENT:
                token.ident = nom
        elif c:
            # Essayer les signes doubles avant les simples, par exemple == avant =.
            signe = self.code[debut:debut + 2]
            if signe not in SIGNES:
                signe = c
            if signe not in SIGNES:
                raise Erreur(f"Ligne {ligne}, colonne {colonne} : caractère inconnu {c!r}")
            for _ in signe:
                self.avancer()
            token.type = SIGNES[signe]
        self.courant = token

    def check(self, attendu):
        if self.courant.type == attendu:
            self.next()
            return True
        return False

    def accept(self, attendu):
        if not self.check(attendu):
            t = self.courant
            raise Erreur(f"Ligne {t.ligne}, colonne {t.colonne} : "
                         f"{attendu.name} attendu, reçu {t.type.name}")
        return self.last
