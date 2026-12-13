// Six parametres dans le bon ordre -> affiche 654321
int f(int a, int b, int c, int d, int e, int g) {
    return a + b * 10 + c * 100 + d * 1000 + e * 10000 + g * 100000;
}
int main() {
    debug f(1, 2, 3, 4, 5, 6);
}
