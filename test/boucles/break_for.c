// break dans un for -> affiche 0 1 2 3
int main() {
    int i;
    for (i = 0; i < 100; i = i + 1) {
        if (i > 3)
            break;
        debug i;
    }
}
