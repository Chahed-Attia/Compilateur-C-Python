// Somme des entiers de 1 a 10 avec un for -> affiche 55
int main() {
    int i, s;
    s = 0;
    for (i = 1; i <= 10; i = i + 1) {
        s = s + i;
    }
    debug s;
}
