"""Lance un fichier, un dossier ou tous les tests du projet."""
import sys
from pathlib import Path
from compilateur.generation import compiler
from compilateur.lexique import Erreur

RACINE = Path(__file__).resolve().parent
TEST = RACINE / "test"
SORTIE = RACINE / "test_output"


def lancer(args):
    fichiers = []
    for arg in args or [str(TEST)]:
        for p in (Path(arg), Path(arg + ".c"), TEST / arg, TEST / (arg + ".c")):
            if p.exists():
                fichiers.extend(sorted(p.rglob("*.c")) if p.is_dir() else [p])
                break
        else:
            print("Test introuvable", arg)
    if not fichiers:
        print("Aucun test à lancer")
        return 2
    echecs = []
    for fichier in fichiers:
        p = fichier.resolve()
        nom = p.relative_to(TEST) if p.is_relative_to(TEST) else Path(p.name)
        cible = SORTIE / nom.with_suffix(".txt")
        attendu = "erreurs" in p.parts
        erreur = None
        try:
            contenu, _ = compiler(p.read_text(encoding="utf-8"))
        except Erreur as exc:
            erreur = str(exc)
            contenu = f"EXCEPTION : {exc}\n"
        cible.parent.mkdir(parents=True, exist_ok=True)
        cible.write_text(contenu, encoding="utf-8")
        ok = attendu == (erreur is not None)
        detail = erreur or ("" if ok else "Erreur attendue")
        if not ok:
            echecs.append(f"{nom} {detail}")
        print("[OK]" if ok else "[ECHEC]", nom, detail)
        if len(fichiers) == 1:
            print(cible, contenu, sep="\n")
    print(f"{len(fichiers)} tests, {len(fichiers)-len(echecs)} réussis, {len(echecs)} échecs")
    for echec in echecs:
        print(echec)
    print("Résultats dans", SORTIE)
    return int(bool(echecs))


if __name__ == "__main__":
    sys.exit(lancer(sys.argv[1:]))
