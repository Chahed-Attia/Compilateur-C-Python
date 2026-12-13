// Affectation utilisee dans une expression -> affiche 4 3 5 10
int main() {
    int a, b;
    debug (a = 3) + 1;
    debug a;
    b = (a = a + 2) * 2;
    debug a;
    debug b;
}
