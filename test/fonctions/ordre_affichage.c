// Ordre des affichages avec des appels imbriques -> affiche 1 2 10 11 12
int f(int x) { debug x; return x + 1; }
int main() {
    debug f(1);
    debug f(f(10));
}
