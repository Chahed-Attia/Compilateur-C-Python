// Declarations au milieu d'un bloc -> affiche 1 2 8
int main() {
    int a = 1;
    debug a;
    int b = a + 1;
    debug b;
    a = b * 3;
    int c = a + b;
    debug c;
}
