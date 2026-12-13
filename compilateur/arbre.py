"""Nœuds de l'arbre syntaxique et constructeurs du TP."""
from dataclasses import dataclass, field
from enum import Enum, auto
from .lexique import Erreur


class NodeType(Enum):
    ND_CONST = auto()
    ND_REF = auto()
    ND_DECL = auto()
    ND_FUNC = auto()
    ND_CALL = auto()
    ND_BLOCK = auto()
    ND_SEQUENCE = auto()
    ND_COND = auto()
    ND_LOOP = auto()
    ND_BREAK = auto()
    ND_CONTINUE = auto()
    ND_SUITE = auto()
    ND_RETURN = auto()
    ND_DEBUG = auto()
    ND_DROP = auto()
    ND_NEG = auto()
    ND_NOT = auto()
    ND_ADD = auto()
    ND_SUB = auto()
    ND_MUL = auto()
    ND_DIV = auto()
    ND_MOD = auto()
    ND_LT = auto()
    ND_GT = auto()
    ND_LE = auto()
    ND_GE = auto()
    ND_EQ = auto()
    ND_NEQ = auto()
    ND_AND = auto()
    ND_OR = auto()
    ND_ASSIGN = auto()


@dataclass
class Node:
    type: NodeType
    valeur: int = 0
    ident: str = ""
    ligne: int = 0
    enfants: list = field(default_factory=list)
    index: int = 0  # Position de la variable dans la pile
    nbvar: int = 0  # Nombre de variables locales de la fonction

    def erreur(self, message):
        raise Erreur(f"Ligne {self.ligne} : {message}")


def node(type_noeud, ligne=0):
    return Node(type_noeud, ligne=ligne)


def node_v(type_noeud, valeur, ligne=0):
    return Node(type_noeud, valeur=valeur, ligne=ligne)


def node_i(type_noeud, ident, ligne=0):
    return Node(type_noeud, ident=ident, ligne=ligne)


def node_1(type_noeud, e1, ligne=0):
    return Node(type_noeud, enfants=[e1], ligne=ligne)


def node_2(type_noeud, e1, e2, ligne=0):
    return Node(type_noeud, enfants=[e1, e2], ligne=ligne)


def ajouter_enfant(parent, enfant):
    parent.enfants.append(enfant)
