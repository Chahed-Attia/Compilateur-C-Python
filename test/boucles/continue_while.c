// continue dans un while -> affiche 1 3 5
int main() {
    int i = 0;
    while (i < 6) {
        i = i + 1;
        if (i % 2 == 0) continue;
        debug i;
    }
}
