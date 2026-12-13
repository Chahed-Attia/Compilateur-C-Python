// Parametre utilise comme compteur -> affiche 720 1
int fact(int n) {
    int r = 1;
    while (n > 1) {
        r = r * n;
        n = n - 1;
    }
    return r;
}
int main() {
    debug fact(6);
    debug fact(0);
}
