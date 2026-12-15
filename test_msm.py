"""Exécute chaque test valide dans le simulateur MSM du cours et compare
l'affichage obtenu à la valeur attendue écrite en tête du test (« affiche ... »).

Usage : python test_msm.py chemin/vers/msm [dossier ou fichier de test ...]
"""
import re
import subprocess
import sys
from pathlib import Path
from compilateur.generation import compiler

TEST = Path(__file__).resolve().parent / "test"


def attendu(source):
    lignes = source.lstrip("﻿").splitlines()
    m = re.search(r"(?:affiche|attendu)\s*:?\s*(.*)$", lignes[0] if lignes else "")
    if not m:
        return None
    # Les explications entre parenthèses ne font pas partie de l'affichage.
    return re.findall(r"-?\d+", re.sub(r"\(.*?\)", "", m.group(1)))


def lancer(msm, args):
    # Un chemin absolu fonctionne avec / comme avec \ sous Windows.
    msm = str(Path(msm).resolve())
    fichiers = []
    for arg in args or [str(TEST)]:
        p = Path(arg) if Path(arg).exists() else TEST / arg
        fichiers += sorted(p.rglob("*.c")) if p.is_dir() else [p]
    reussis, echecs, ignores = 0, [], 0
    for fichier in fichiers:
        if "erreurs" in fichier.parts:
            continue
        source = fichier.read_text(encoding="utf-8")
        valeurs = attendu(source)
        if valeurs is None:
            ignores += 1
            continue
        code, _ = compiler(source, cours=True)
        r = subprocess.run([msm, "-m"], input=code, text=True, capture_output=True, timeout=30)
        obtenu = r.stdout.split()
        if r.returncode == 0 and obtenu == valeurs:
            reussis += 1
        else:
            echecs.append(f"{fichier.name} : attendu {valeurs}, obtenu {obtenu} {r.stderr.strip()}")
    for echec in echecs:
        print("[ECHEC]", echec)
    print(f"MSM : {reussis} réussis, {len(echecs)} échecs, {ignores} sans valeur attendue")
    return int(bool(echecs))


if __name__ == "__main__":
    if len(sys.argv) < 2:
        print(__doc__)
        sys.exit(2)
    sys.exit(lancer(sys.argv[1], sys.argv[2:]))
