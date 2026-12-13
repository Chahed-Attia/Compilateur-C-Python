// Affectation dans la condition -> affiche 2 5 5
int main() {
    int x;
    if (x = 0) debug 1; else debug 2;
    if (x = 5) debug x;
    debug x;
}
