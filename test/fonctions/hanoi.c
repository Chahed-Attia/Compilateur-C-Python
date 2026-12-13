// Tours de Hanoi (3 disques) : deplacements puis total -> affiche 13 12 32 13 21 23 13 7
int hanoi(int n, int a, int b, int c) {
    if (n == 0) return 0;
    int x = hanoi(n - 1, a, c, b);
    debug a * 10 + c;
    int y = hanoi(n - 1, b, a, c);
    return x + y + 1;
}
int main() {
    debug hanoi(3, 1, 2, 3);
}
