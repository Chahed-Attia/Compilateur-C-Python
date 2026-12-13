// Appel de fonction dans la condition -> affiche 2 4 6
int estPair(int n) { return n % 2 == 0; }
int main() {
    int i;
    for (i = 1; i <= 6; i = i + 1)
        if (estPair(i)) debug i;
}
