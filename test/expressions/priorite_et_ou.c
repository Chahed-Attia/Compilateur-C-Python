// && est prioritaire sur || -> affiche 1 0 1 1
int main() {
    debug 1 || 0 && 0;
    debug (1 || 0) && 0;
    debug 0 && 0 || 1;
    debug 1 == 1 && 2 > 1;
}
