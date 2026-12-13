// Expressions generees aleatoirement (graine 216) -> affiche 9 7 9 -7 0 -8 1
int main() {
    int somme = -10, x = -8;
    debug 9;
    debug 7;
    debug 9;
    debug x + (7 - somme % -1 >= 0);
    debug -x * (somme - somme);
    debug x;
    debug -(x - x) + ((x) && (7) && somme + somme <= somme / 4);
}
