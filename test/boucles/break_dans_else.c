// break dans un else -> affiche 3
int main() {
    int i = 0;
    while (1) {
        if (i < 3) i = i + 1; else break;
    }
    debug i;
}
