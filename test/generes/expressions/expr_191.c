// Expressions generees aleatoirement (graine 192) -> affiche 0 0 0 1
int main() {
    int a = -5, d = 4 - 9;
    d = !d || (9 || 0);
    debug !(d == d);
    debug (24853 > d) * (a * a) - (d + a + !a) == 0 % 7 * (4 - d) + (3 * a + d);
    debug a > ((7 >= 695) * (d < 9) <= a);
    a = 12;
    debug (81868 != a + d) + (-(d * a) && 11) % -1;
}
