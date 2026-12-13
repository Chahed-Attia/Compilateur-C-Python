// Appel de fonction dans la condition du for -> affiche 9
int carre(int x) { return x * x; }
int main() {
    int i, n = 0;
    for (i = 0; i < carre(3); i = i + 1) n = n + 1;
    debug n;
}
