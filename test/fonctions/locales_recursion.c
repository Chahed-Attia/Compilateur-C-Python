// Chaque appel recursif a ses propres variables locales -> affiche 0 10 20 30
int f(int n) {
    int local = n * 10;
    if (n > 0) f(n - 1);
    debug local;
    return 0;
}
int main() {
    f(3);
}
