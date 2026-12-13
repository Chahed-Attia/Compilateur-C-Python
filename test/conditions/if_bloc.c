// if avec des blocs -> affiche 5 puis 6
int main() {
    int x;
    x = 5;
    if (x == 5) {
        debug x;
        x = x + 1;
        debug x;
    } else {
        debug 0;
    }
}
