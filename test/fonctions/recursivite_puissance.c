// Puissance recursive -> affiche 1024 1 -8
int puis(int a, int n) {
    if (n == 0) return 1;
    return a * puis(a, n - 1);
}
int main() {
    debug puis(2, 10);
    debug puis(3, 0);
    debug puis(-2, 3);
}
