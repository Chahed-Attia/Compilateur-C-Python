"""Une pile de dictionnaires, un dictionnaire par bloc."""
from dataclasses import dataclass
from enum import Enum, auto


class SymbolType(Enum):
    SYM_VARIABLE = auto()
    SYM_FUNCTION = auto()


@dataclass
class Symbol:
    type: SymbolType
    index: int = 0
    nbparams: int = 0


class TableSymbol:
    def __init__(self):
        self.pile = []

    def begin(self):
        self.pile.append({})

    def end(self):
        self.pile.pop()

    def declare(self, n, genre):
        bloc = self.pile[-1]
        if n.ident in bloc:
            n.erreur(f"{n.ident} déjà déclaré dans cette portée")
        bloc[n.ident] = Symbol(genre)
        return bloc[n.ident]

    def find(self, n):
        for bloc in reversed(self.pile):
            if n.ident in bloc:
                return bloc[n.ident]
        n.erreur(f"{n.ident} non déclaré")
