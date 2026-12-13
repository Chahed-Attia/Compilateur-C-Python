// Nombres premiers inferieurs a 30 -> affiche 2 3 5 7 11 13 17 19 23 29
int main() {
    int n, d, premier;
    for (n = 2; n < 30; n = n + 1) {
        premier = 1;
        for (d = 2; d * d <= n; d = d + 1) {
            if (n % d == 0) {
                premier = 0;
                break;
            }
        }
        if (premier) debug n;
    }
}
