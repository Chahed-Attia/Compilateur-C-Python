"""Traduction des instructions à pile en C11 pour GCC."""
from subprocess import run
from pathlib import Path

BINAIRES = dict(add="+", sub="-", mul="*", div="/", mod="%", cmplt="<",
                cmpgt=">", cmple="<=", cmpge=">=", cmpeq="==", cmpne="!=")
SIMPLES = {
    "dup": "s[p] = s[p-1]; ++p;",
    "drop": "--p;",
    "debug": 'printf("%d\\n", s[--p]);',
    "ret": "return s[--p];",
}


def traduire(code, parametres):
    # Les noms C internes restent indépendants des identifiants du programme.
    noms = {nom: f"fonction_{i}" for i, nom in enumerate(parametres)}
    yield "#include <stdio.h>"
    appels = []
    fonction = None
    lignes = code.splitlines()
    # Une instruction empile au plus une valeur. Les tours de boucle
    # laissent la pile à sa hauteur initiale.
    bornes = iter(i for i, ligne in enumerate(lignes)
                  if ligne.startswith(".f_") or ligne == ".start")
    next(bornes)
    for position, ligne in enumerate(lignes):
        op, _, arg = ligne.partition(" ")
        if op == ".start":
            yield "}"
            yield "int main(void) { return " + noms["f_main"] + "(NULL); }"
            return
        if op.startswith(".f_"):
            if fonction:
                yield "}"
            fonction = op[1:]
            yield f"static int {noms[fonction]}(const int *args) {{"
        elif op == "resn":
            nb = parametres[fonction]
            yield f"int v[{max(1, nb + int(arg))}] = {{0}};"
            if nb:
                yield f"for (int i=0; i<{nb}; ++i) v[i]=args[i];"
            yield "int p=0;"
            yield f"int s[{next(bornes) - position}];"
        elif op.startswith("."):
            yield op[1:] + ": ;"
        elif op in SIMPLES:
            yield SIMPLES[op]
        elif op in BINAIRES:
            yield f"--p; s[p-1] = s[p-1] {BINAIRES[op]} s[p];"
        elif op == "push":
            yield f"s[p++] = {arg};"
        elif op == "get":
            yield f"s[p++] = v[{arg}];"
        elif op == "set":
            yield f"v[{arg}] = s[--p];"
        elif op == "jump":
            yield f"goto {arg};"
        elif op == "jumpf":
            yield f"if (!s[--p]) goto {arg};"
        elif op == "prep":
            appels.append(noms[arg])
        elif op == "call":
            yield f"p -= {arg}; s[p] = {appels.pop()}(s+p); ++p;"
        else:
            raise ValueError(f"Instruction inconnue {op}")


def executable(code, parametres, sortie):
    lignes = list(traduire(code, parametres))
    run(["gcc", "-std=c11", "-fwrapv", "-x", "c", "-", "-o",
         str(Path(sortie).absolute())], input="\n".join(lignes), text=True, check=True)
