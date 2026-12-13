// Expressions generees aleatoirement (graine 72) -> affiche 2 3 9 6 6 1
int f_main(int n) {
    if (n <= 0)
        return n != 10;
    return ((4 == 10) < 4) + f_main(n - 1);
}
int main() {
    int p = 3, n = 6, v = 0 + 0, r = 5;
    debug !!(f_main(1) % 3) + (f_main(3) > p / 8);
    debug p;
    debug 9;
    debug n;
    v = v;
    debug 8 - (f_main(2) + p) + 4;
    debug ((2 && r) + (7 - p)) / 5;
}
