// return d'une expression logique -> affiche 1 0 1 0
int sup(int a, int b) { return a > b; }
int et(int a, int b) { return a && b; }
int main() {
    debug sup(3, 2);
    debug sup(2, 3);
    debug et(4, 5);
    debug et(4, 0);
}
