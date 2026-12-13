// Expressions generees aleatoirement (graine 147) -> affiche 4 0 0 0
int f_1(int n) {
    if (n <= 0)
        return 4;
    return 6 - n + n - f_1(n - 1);
}
int main() {
    int k = !4, p = -6;
    debug f_1(6);
    debug (k - p > p - 7) * (!p);
    debug (p + k + !5 - (9 + k < 12 / 9)) % 3;
    p = p - (12 - p);
    debug (772 < 11 % 5) / -2;
}
