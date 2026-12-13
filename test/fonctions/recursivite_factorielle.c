// Factorielle recursive -> affiche 120
int fact(int n) {
    if (n <= 1)
        return 1;
    return n * fact(n - 1);
}

int main() {
    debug fact(5);
}
