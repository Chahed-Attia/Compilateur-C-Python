// Expressions generees aleatoirement (graine 291) -> affiche 0 1 4 0 1 5 0 867 10
int e1(int n) {
    if (n <= 0)
        return n * n;
    return 4 + n + -n - e1(n - 1);
}
int main() {
    int Var = -8, x = 0, u = 10, k = 5;
    debug (e1(0)) * (e1(0) / 2);
    debug 1;
    debug (e1(1));
    debug e1(6);
    debug -e1(0) < (99189 >= -((10)));
    debug k;
    debug -!u;
    debug 867;
    x = 467;
    debug (544 == Var) + (k + k);
}
