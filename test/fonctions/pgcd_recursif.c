// PGCD recursif -> affiche 6 1 25
int pgcd(int a, int b) {
    if (b == 0) return a;
    return pgcd(b, a % b);
}
int main() {
    debug pgcd(48, 18);
    debug pgcd(17, 5);
    debug pgcd(100, 75);
}
