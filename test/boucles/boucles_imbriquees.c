// Boucles imbriquees, le break ne sort que de la boucle interne -> affiche 0 10 11 20 21 22
int main() {
    int i, j;
    for (i = 0; i < 3; i = i + 1) {
        j = 0;
        while (1) {
            debug i * 10 + j;
            if (j >= i)
                break;
            j = j + 1;
        }
    }
}
