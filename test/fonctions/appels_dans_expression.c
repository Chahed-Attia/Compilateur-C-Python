// Plusieurs appels dans une expression -> affiche 25 15
int carre(int x) { return x * x; }
int main() {
    debug carre(3) + carre(4);
    debug carre(carre(2)) - 1;
}
