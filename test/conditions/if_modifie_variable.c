// Les branches modifient une variable -> affiche 2 5
int main() {
    int x = 1;
    if (x == 1) x = 2; else x = 3;
    debug x;
    if (x == 1) x = 4; else x = 5;
    debug x;
}
