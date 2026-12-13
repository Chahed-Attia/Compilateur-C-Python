// Masquage d'une variable dans un bloc interne -> affiche 2 puis 1
int main() {
    int x;
    x = 1;
    {
        int x;
        x = 2;
        debug x;
    }
    debug x;
}
