// Une variable locale peut masquer une fonction -> affiche 3 42
int f() { return 42; }
int main() {
    {
        int f = 3;
        debug f;
    }
    debug f();
}
