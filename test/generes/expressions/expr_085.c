// Expressions generees aleatoirement (graine 86) -> affiche 10414 -3 0 1 3 755 -755
int deux(int n) {
    if (n <= 0)
        return 3 + n;
    return 5 % 1 / 2 + deux(n - 2);
}
int main() {
    int r = 755, res = 9;
    debug 10414;
    debug (10 - 0 - 678) % 7;
    debug !-r;
    debug -res || 6;
    debug deux(6);
    debug (res / 10 && deux(7)) + r;
    debug (4 == 2 / -8) - (r - (9 - res));
}
