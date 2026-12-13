// Appels de fonctions imbriques -> affiche 12 (dbl(2) + dbl(dbl(2)))
int dbl(int x) {
    return x * 2;
}

int add(int a, int b) {
    return a + b;
}

int main() {
    debug add(dbl(2), dbl(dbl(2)));
}
