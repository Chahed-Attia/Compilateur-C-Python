// Chaines de && et de || -> affiche 0 1 1 0
int main() {
    debug 1 && 1 && 1 && 0;
    debug 1 && 2 && 3 && 4;
    debug 0 || 0 || 0 || 7;
    debug 0 || 0 || 0;
}
