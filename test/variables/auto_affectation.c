// Une variable utilisee pour calculer sa nouvelle valeur -> affiche 4 16 -16 0
int main() {
    int a = 3;
    a = a + 1;
    debug a;
    a = a * a;
    debug a;
    a = -a;
    debug a;
    a = a - a;
    debug a;
}
