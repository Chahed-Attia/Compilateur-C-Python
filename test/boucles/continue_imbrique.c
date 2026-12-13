// continue et break dans des boucles imbriquees -> affiche 0 2 10 12 20 22 99
int main() {
    int i, j;
    for (i = 0; i < 5; i = i + 1) {
        if (i == 3) break;
        for (j = 0; j < 3; j = j + 1) {
            if (j == 1) continue;
            debug i * 10 + j;
        }
        continue;
        debug 1000;
    }
    debug 99;
}
