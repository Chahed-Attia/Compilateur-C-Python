// Fonction avec un parametre et des variables locales -> affiche 30
int carrePlus(int n) {
    int c, r;
    c = n * n;
    r = c + n;
    return r;
}

int main() {
    debug carrePlus(5);
}
