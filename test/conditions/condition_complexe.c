// Conditions avec && || ! -> affiche 1 2 3 4
int main() {
    int a = 5, b = 3;
    if (a > 0 && b < 10) debug 1;
    if (a < 0 || b == 3) debug 2;
    if (!(a == b)) debug 3;
    if (a > 0 && (b > 5 || a == 5)) debug 4; else debug 0;
}
