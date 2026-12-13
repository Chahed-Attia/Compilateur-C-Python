"""Interface du compilateur pédagogique."""
import argparse
import sys
from pathlib import Path
from subprocess import CalledProcessError
from compilateur.generation import compiler
from compilateur.lexique import Erreur
from compilateur.natif import executable


def main():
    parser = argparse.ArgumentParser(description="Mini-C vers machine à pile ou exécutable GCC")
    parser.add_argument("source", nargs="?", type=Path, help="fichier C, sinon entrée standard")
    parser.add_argument("-o", type=Path, help="fichier de sortie")
    modes = parser.add_mutually_exclusive_group()
    modes.add_argument("--cours", action="store_true", help="émettre dbg à la place de debug")
    modes.add_argument("--gcc", action="store_true", help="créer un exécutable (par défaut a.out)")
    args = parser.parse_args()
    try:
        sortie = args.o or (Path("a.out") if args.gcc else None)
        if sortie and args.source and sortie.resolve() == args.source.resolve():
            parser.error("La sortie écraserait le fichier source")
        source = args.source.read_text(encoding="utf-8") if args.source else sys.stdin.read()
        code, params = compiler(source, cours=args.cours)
        if args.gcc:
            executable(code, params, sortie)
        elif sortie:
            sortie.write_text(code, encoding="utf-8")
        else:
            sys.stdout.write(code)
    except (Erreur, CalledProcessError) as exc:
        print(exc, file=sys.stderr)
        return 1
    except (OSError, UnicodeError) as exc:
        print(exc, file=sys.stderr)
        return 2
    return 0


if __name__ == "__main__":
    sys.exit(main())
