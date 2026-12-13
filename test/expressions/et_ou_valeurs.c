// && et || renvoient toujours 0 ou 1 -> affiche 1 1 0 1 0 0
int main() {
    debug 5 && -3;
    debug 0 || -2;
    debug -1 && 0;
    debug 3 || 0;
    debug 0 && 0;
    debug 0 || 0;
}
