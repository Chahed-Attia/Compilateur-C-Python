"""Contrôles de sortie et d'exécution complémentaires au corpus Java."""
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

MAIN = Path(__file__).with_name("main.py")


class Integration(unittest.TestCase):
    def lancer(self, source, *args):
        return subprocess.run([sys.executable, MAIN, *args], input=source,
                              text=True, capture_output=True, timeout=15)

    def test_assembleur(self):
        r = self.lancer("int main(){debug -2;}")
        self.assertEqual(r.returncode, 0, r.stderr)
        self.assertEqual(r.stdout, ".f_main\nresn 0\npush 0\npush 2\nsub\ndebug\n"
                         "push 0\nret\n.start\nprep f_main\ncall 0\nhalt\n")

    def test_cours(self):
        source = "int main(){debug 2+3*4;}"
        r = self.lancer(source, "--cours")
        self.assertEqual(r.returncode, 0, r.stderr)
        self.assertEqual(r.stdout.splitlines()[2:8],
                         ["push 2", "push 3", "push 4", "mul", "add", "dbg"])
        self.assertNotIn("debug", r.stdout)

    def test_erreurs(self):
        for source in ("int main(){break;}", "int main(){debug @;}",
                       "int main(){return 1}", "int main(){x=3;}", "int f(){}"):
            r = self.lancer(source)
            self.assertEqual((r.returncode, r.stdout), (1, ""))
            self.assertTrue(r.stderr)
        self.assertEqual(self.lancer("", "inexistant/absent.c").returncode, 2)

    def test_natif(self):
        source = """
        int fact(int n) {if(n<=1) return 1; return n*fact(n-1);}
        int main(){
            int x=0, y=0;
            debug 0 && (x=2);
            debug 1 || (x=3);
            debug x;
            for(int i=0;i<4;i=i+1){
                if(i==1) continue;
                int j=0;
                do {
                    j=j+1;
                    if(j==2) break;
                    y=y+i;
                } while(1);
            }
            debug y;
            {int y=9; debug y;}
            debug fact(5);
            debug -7/3;
            debug -7%3;
        }"""
        with tempfile.TemporaryDirectory() as dossier:
            cible = Path(dossier) / "programme"
            r = self.lancer(source, "--gcc", "-o", cible)
            self.assertEqual(r.returncode, 0, r.stderr)
            resultat = subprocess.check_output([cible], text=True, timeout=3)
            self.assertEqual(resultat.split(), "0 1 0 5 9 120 -2 -1".split())


if __name__ == "__main__":
    unittest.main()
