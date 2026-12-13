// Expressions generees aleatoirement (graine 17) -> affiche -11390 -5128 0 0 -11390 3
int k9(int n) {
    if (n <= 0)
        return !n;
    return k9(n - 2) - (327 + 8) * (12 + 5);
}
int main() {
    int y = 30771, Var = 12, v = 1 + 3;
    debug k9(3);
    debug -(y / 6);
    Var = (Var >= 8) - (10 <= 1);
    debug !((k9(5) && Var + Var >= 3 - Var) <= 11 / (y != 8) - (-v && Var + v));
    debug ((y || y) - v % -7 > (y * 10 && v <= 7) && -(825 >= (v > y))) * - -(Var * 7 - Var);
    debug k9(3);
    debug 3;
}
