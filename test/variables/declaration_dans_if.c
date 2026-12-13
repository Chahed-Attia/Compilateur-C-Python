// Declaration dans les blocs d'un if -> affiche 3 4
int main() {
    if (1) { int y = 3; debug y; } else { int y = 4; debug y; }
    if (0) { int y = 3; debug y; } else { int y = 4; debug y; }
}
