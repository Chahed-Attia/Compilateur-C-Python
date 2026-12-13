// Un bloc interne peut masquer un parametre -> affiche 5 1
int f(int a) {
    {
        int a = 5;
        debug a;
    }
    return a;
}
int main() {
    debug f(1);
}
