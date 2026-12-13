// Appel d'une fonction avec un mauvais nombre d'arguments
int f(int a) {
    return a;
}

int main() {
    debug f(1, 2);
}
