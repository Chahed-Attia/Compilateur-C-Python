// Expressions generees aleatoirement (graine 279) -> affiche 0 0 0 -2 1 -15 0 1
int f(int n) {
    if (n <= 0)
        return n;
    return f(n - 1) * ((n) == 11 + n);
}
int main() {
    int n = 0, b = 4 + 12, res = 10;
    res = n == n + res;
    debug -(res - n) * -n;
    b = (n + b) * 0;
    debug f(6);
    debug f(1);
    debug f(5) - (!n + (9 >= 5));
    debug f(2) <= !(11 + b);
    debug (6 && res) + (n - 11 - 3 + 10 % 5) - (4 - n > (f(5) >= n + 11 + (res + b)));
    res = -(5 && 2);
    debug n * (res - 2724);
    debug (2 + (8 / 3 + b) || (12 - b) / 7 / 9) * 1;
}
