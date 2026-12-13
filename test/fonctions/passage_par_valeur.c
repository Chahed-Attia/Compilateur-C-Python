// Modifier un parametre ne modifie pas la variable de l'appelant -> affiche 101 1
int f(int x) { x = x + 100; return x; }
int main() {
    int x = 1;
    debug f(x);
    debug x;
}
