// Longue chaine de else if -> affiche -1 0 1 2 3 4
int classe(int n) {
    if (n < 0) return -1;
    else if (n == 0) return 0;
    else if (n < 10) return 1;
    else if (n < 100) return 2;
    else if (n < 1000) return 3;
    else return 4;
}
int main() {
    debug classe(-5);
    debug classe(0);
    debug classe(7);
    debug classe(42);
    debug classe(999);
    debug classe(5000);
}
