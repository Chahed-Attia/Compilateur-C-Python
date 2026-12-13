// Expressions generees aleatoirement (graine 201) -> affiche -3 1 -2 0 1 -53 0 -81 6
int push(int n) {
    if (n <= 0)
        return n + 7;
    return n + 6 + (n && 9) + push(n - 2);
}
int c0(int n) {
    if (n <= 0)
        return 4 + 12;
    return c0(n - 2) - n;
}
int main() {
    int t = -436, a = -3, val_1 = 1;
    debug -3;
    val_1 = -val_1 % 9;
    debug 11 && c0(1);
    debug a + !((a > 3) % 7);
    debug (!(4 + t)) / 5 - -(12 - 3 + 9 * val_1);
    a = -(t + 527);
    debug !- - -!12;
    val_1 = 4 + (t < val_1);
    debug a + push(3) + push(1);
    debug !((10 >= t) + !val_1 - t - val_1);
    t = val_1 + (val_1 <= 574);
    debug a + ((c0(1)) + ((a >= a) - (t)));
    debug ((12 - a) * (val_1 || val_1) && (a - 6) * (t || val_1)) + val_1;
}
