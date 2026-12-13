// Nombre de premiers inferieurs a 100 -> affiche 25
int estPremier(int n) {
    int d;
    if (n < 2) return 0;
    for (d = 2; d * d <= n; d = d + 1)
        if (n % d == 0) return 0;
    return 1;
}
int main() {
    int n, c = 0;
    for (n = 0; n < 100; n = n + 1)
        if (estPremier(n)) c = c + 1;
    debug c;
}
