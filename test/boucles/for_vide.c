// for avec expressions vides -> affiche 3 0 1 2
int main() {
    int i = 0;
    for (;;) { if (i == 3) break; i = i + 1; }
    debug i;
    for (i = 0; i < 3;) { debug i; i = i + 1; }
}
