// Longue chaine d'affectations -> affiche 28 8 8
int main() {
    int a, b, c, d;
    a = b = c = d = 7;
    debug a + b + c + d;
    a = b = c + 1;
    debug a;
    debug b;
}
