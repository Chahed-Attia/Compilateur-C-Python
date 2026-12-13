// une variable locale ne peut pas avoir le nom d'un parametre
int f(int a) { int a; return a; }
int main() { debug f(1); }
