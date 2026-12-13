// Une fonction passee comme valeur
int g() { return 1; }
int f(int a) { return a; }
int main() { debug f(g); }
