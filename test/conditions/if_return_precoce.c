// return dans un if -> affiche 7 7 0 9 9 -1
int abs(int x) { if (x < 0) return -x; return x; }
int max(int a, int b) { if (a > b) return a; return b; }
int main() {
    debug abs(-7);
    debug abs(7);
    debug abs(0);
    debug max(3, 9);
    debug max(9, 3);
    debug max(-1, -2);
}
