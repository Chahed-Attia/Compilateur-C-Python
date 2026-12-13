// Arguments calcules -> affiche 312 -102 10203
int f(int a, int b) { return a * 100 + b; }
int main() {
    debug f(1 + 2, 3 * 4);
    debug f(-1, -(2));
    debug f(f(1, 2), 3);
}
