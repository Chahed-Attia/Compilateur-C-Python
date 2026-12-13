// for (int i = ...) -> affiche 0 1 2 10 0 1
int main() {
    int i = 10;
    for (int i = 0; i < 3; i = i + 1) debug i;
    debug i;
    for (int i = 0; i < 2; i = i + 1) debug i;
}
