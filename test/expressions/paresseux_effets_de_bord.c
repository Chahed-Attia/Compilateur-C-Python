// La partie droite de && / || n'est evaluee que si necessaire -> affiche 0 0 2 1 3 4 1 0 0 0
int f(int x) { debug x; return x; }
int main() {
    debug f(0) && f(5);
    debug f(2) || f(6);
    debug f(3) && f(4);
    debug f(0) || f(0);
}
