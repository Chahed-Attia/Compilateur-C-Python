// Toute valeur non nulle est vraie -> affiche 1 2 4
int main() {
    if (-1) debug 1;
    if (1000000) debug 2;
    if (-0) debug 3; else debug 4;
}
