// Expressions generees aleatoirement (graine 188) -> affiche 65221 65387 1 -4 -10
int op_2(int n) {
    if (n <= 0)
        return n;
    return op_2(n - 2) - (0 % 8 + (3 + 4));
}
int l0() {
    {
        int acc = 5, n = acc, a = acc;
    }
    return 2 - 6;
}
int main() {
    int k = 163, x = 65387;
    k = x + 8 + (x - k);
    debug k - (11 + x);
    debug x;
    x = 3 + x >= 6 - k;
    debug -(6 - 8 + x);
    debug (x - k && 9) * l0();
    x = 7 || (k || k);
    debug -10;
}
