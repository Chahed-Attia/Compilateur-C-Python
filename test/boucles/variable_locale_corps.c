// Variable declaree dans le corps de la boucle -> affiche 0 2 4
int main() {
    int i = 0;
    while (i < 3) {
        int j = i * 2;
        debug j;
        i = i + 1;
    }
}
