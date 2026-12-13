// L'affectation est associative a droite : a = (b = 3) -> affiche 3 puis 3
int main() {
    int a, b;
    a = b = 3;
    debug a;
    debug b;
}
