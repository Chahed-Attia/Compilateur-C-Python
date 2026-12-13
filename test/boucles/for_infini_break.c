// for (;;) arrete par un break -> affiche 4
int main() {
    int i = 0;
    for (;;) {
        i = i + 1;
        if (i >= 4) break;
    }
    debug i;
}
