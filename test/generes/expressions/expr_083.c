// Expressions generees aleatoirement (graine 84) -> affiche 10 0 0 -99 -3 0
int main() {
    int r = !6, w = 11 - 2, q = 8, tmp = 953;
    tmp = !w < w - r;
    debug 10;
    debug 11 * ((tmp + 2) / 3 > 4);
    debug !(10 != 11);
    debug (w + 0) * (tmp - 12);
    debug tmp - tmp - (tmp + tmp - -tmp);
    debug !(tmp - (-tmp + (r && 7)));
}
