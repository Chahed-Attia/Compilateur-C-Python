// Expressions avec des variables -> affiche 19 7 40 1 1 -14
int main() {
    int a = 7, b = 3, c = -2;
    debug a * b + c;
    debug a / b * b + a % b;
    debug (a + b) * (a - b);
    debug a > b && b > c;
    debug !(a == 7) || c < 0;
    debug -a * -c;
}
