// Expressions generees aleatoirement (graine 273) -> affiche -1 1 0 -2052 13
int main() {
    int c = 1 > 1, d = 12;
    debug -(d || d);
    debug d || d + 11;
    c = (c && 0) - (c + d);
    debug 4 * c == (d || c) * (5 || 4);
    c = d + 9 + (c);
    debug (9 + 9 + (8 || 976)) * (-d - (c - c)) * c;
    debug (8 || c) % 8 + d;
}
