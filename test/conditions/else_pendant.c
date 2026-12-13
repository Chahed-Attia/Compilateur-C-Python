// Le else se rattache au if le plus proche -> affiche 2 4
int main() {
    if (1) if (0) debug 1; else debug 2;
    if (0) if (1) debug 3; else debug 5;
    if (1) { if (0) debug 6; } else debug 7;
    debug 4;
}
