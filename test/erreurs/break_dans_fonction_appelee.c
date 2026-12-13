// break dans une fonction appelee depuis une boucle
int f() { break; return 0; }
int main() { while (1) f(); }
