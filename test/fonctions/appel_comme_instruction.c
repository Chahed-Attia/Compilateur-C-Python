// Appel dont le resultat est ignore -> affiche 6 8 0
int f(int x) { debug x * 2; return x; }
int main() {
    f(3);
    f(4);
    debug 0;
}
