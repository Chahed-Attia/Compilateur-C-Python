// Condition de boucle avec && -> affiche 0 1 2 3 4 5
int main() {
    int i = 0;
    while (i < 10 && i * i < 30) {
        debug i;
        i = i + 1;
    }
}
