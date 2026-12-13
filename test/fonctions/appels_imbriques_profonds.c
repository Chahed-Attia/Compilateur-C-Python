// Appels imbriques -> affiche 5
int inc(int x) { return x + 1; }
int main() {
    debug inc(inc(inc(inc(inc(0)))));
}
