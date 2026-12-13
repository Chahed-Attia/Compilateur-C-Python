// Fonctions dont le nom ressemble aux etiquettes generees -> affiche 1 2 3 4 5 6
int l0() { return 1; }
int e0() { return 2; }
int c0() { return 3; }
int start() { return 4; }
int halt() { return 5; }
int f_main() { return 6; }
int main() {
    int i;
    for (i = 0; i < 1; i = i + 1) {
        if (1) { debug l0(); debug e0(); }
        debug c0();
    }
    debug start();
    debug halt();
    debug f_main();
}
