// Expressions generees aleatoirement (graine 30) -> affiche 3 3 -4 -6
int main() {
    int d = -4, n = 6 || 7, a = 0;
    debug 3;
    debug -d - (d || a);
    debug (!(!a - (12 >= 8)) + 341 % (!2 - (3 < 6))) * (d);
    debug (12 * 11 && (a && n)) - (!(394 > n) - (n - 7 + (a >= d))) - (n % 7 <= 1);
}
