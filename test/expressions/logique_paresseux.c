// && et || paresseux + combinaisons -> affiche 1 0 0 1 1 1 0 1
int f(int x) { debug x; return x; }
int main() {
    int a;
    a = 0;
    debug 5 && 7;
    debug 0 && f(99);
    debug !1 || 0;
    debug 1 || f(99);
    debug 0 || 1 && 1;
    debug !(0 && 1);
    debug !!0;
    debug -3 || 0;
}
