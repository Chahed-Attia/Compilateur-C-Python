// Les variables de fonctions differentes sont independantes -> affiche 10 7 5 6
int f(int x) { int y = x * 2; return y; }
int g(int y) { int x = y + 1; return x; }
int main() {
    int x = 5, y = 6;
    debug f(x);
    debug g(y);
    debug x;
    debug y;
}
