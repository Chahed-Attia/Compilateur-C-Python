// Une fonction en appelle une autre -> affiche 30
int triple(int x) {
    return x * 3;
}

int f(int x) {
    int y;
    y = triple(x);
    return y + x * 2;
}

int main() {
    debug f(6);
}
