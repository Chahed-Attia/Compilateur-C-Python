// PGCD avec une boucle while -> affiche 6
int pgcd(int a, int b) {
    int t;
    while (b != 0) {
        t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    debug pgcd(48, 18);
}
