// Recursivite profonde -> affiche 5050 20100
int somme(int n) {
    if (n == 0) return 0;
    return n + somme(n - 1);
}
int main() {
    debug somme(100);
    debug somme(200);
}
