// return depuis des boucles imbriquees -> affiche 26 0 99 -1
int cherche(int n) {
    int i, j;
    for (i = 0; i < 10; i = i + 1)
        for (j = 0; j < 10; j = j + 1)
            if (i * j == n) return i * 10 + j;
    return -1;
}
int main() {
    debug cherche(12);
    debug cherche(0);
    debug cherche(81);
    debug cherche(97);
}
