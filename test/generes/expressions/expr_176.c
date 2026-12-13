// Expressions generees aleatoirement (graine 177) -> affiche 0 3 5 0 -3 14 1
int e0(int n) {
    if (n <= 0)
        return 4 - 8;
    return e0(n - 1) + n % 7;
}
int Fonc(int n) {
    if (n <= 0)
        return 1;
    return Fonc(n - 2) + (n || 5);
}
int main() {
    int a = 3 % 4, Var = 7 + 1;
    debug a % 3 * - -((Var));
    debug Fonc(3);
    debug Fonc(7);
    debug 0 / 43015 * (6 < a) * (a - a + !a);
    Var = Var;
    debug -a;
    debug a + 3 + (Var);
    debug e0(4) - (1 <= 7 || Var - 12) != a * 12 - Var * a + !-786;
}
