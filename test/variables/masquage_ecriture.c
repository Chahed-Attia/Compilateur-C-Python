// Avant le masquage on ecrit dans la variable externe -> affiche 1 20 10 10
int main() {
    int x = 1;
    debug x;
    {
        x = 10;
        int x = 20;
        debug x;
    }
    debug x;
    {
        int y = x;
        debug y;
    }
}
