// Les parametres sont passes dans le bon ordre -> affiche 7 (10 - 3)
int sub(int a, int b) {
    return a - b;
}

int main() {
    debug sub(10, 3);
}
