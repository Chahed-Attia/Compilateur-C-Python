// continue dans un do while dont la condition est fausse -> affiche 1 3
int main() {
    do {
        debug 1;
        continue;
        debug 2;
    } while (0);
    debug 3;
}
