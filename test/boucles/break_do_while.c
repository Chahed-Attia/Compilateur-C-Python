// break dans un do while -> affiche 0 1 2 100
int main() {
    int i = 0;
    do {
        if (i == 3) break;
        debug i;
        i = i + 1;
    } while (1);
    debug 100;
}
