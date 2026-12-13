// Programme genere aleatoirement (graine 100381) -> affiche -3
int f(int n) {
    if (n <= 0)
        return n * n;
    return n + n + -5 - f(n - 1);
}
int main() {
    f(3);
    int y = f(2), s = 6, n = -y;
    debug f(1);
    y = (!-7);
}
