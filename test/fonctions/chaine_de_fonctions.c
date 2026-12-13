// Chaine de 10 fonctions -> affiche 10
int f1() { return 1; }
int f2() { return f1() + 1; }
int f3() { return f2() + 1; }
int f4() { return f3() + 1; }
int f5() { return f4() + 1; }
int f6() { return f5() + 1; }
int f7() { return f6() + 1; }
int f8() { return f7() + 1; }
int f9() { return f8() + 1; }
int f10() { return f9() + 1; }
int main() {
    debug f10();
}
