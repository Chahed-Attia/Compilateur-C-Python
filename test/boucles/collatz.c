// Suite de Syracuse de 27 : nombre d'etapes et maximum -> affiche 111 9232
int main() {
    int n = 27, etapes = 0, max = 27;
    while (n != 1) {
        if (n % 2 == 0) n = n / 2;
        else n = 3 * n + 1;
        if (n > max) max = n;
        etapes = etapes + 1;
    }
    debug etapes;
    debug max;
}
