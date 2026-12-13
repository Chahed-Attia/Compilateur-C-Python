// Fonction avec une boucle et un break -> affiche 3 13 7
int premierDiviseur(int n) {
    int d;
    for (d = 2; d < n; d = d + 1)
        if (n % d == 0) break;
    return d;
}
int main() {
    debug premierDiviseur(15);
    debug premierDiviseur(13);
    debug premierDiviseur(49);
}
