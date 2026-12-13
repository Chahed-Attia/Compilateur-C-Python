// Masquage sur trois niveaux -> affiche 3 2 1
int main() {
    int x = 1;
    {
        int x = 2;
        {
            int x = 3;
            debug x;
        }
        debug x;
    }
    debug x;
}
