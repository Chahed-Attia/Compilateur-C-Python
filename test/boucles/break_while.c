// break dans un while infini -> affiche 0 1 2
int main() {
    int i;
    i = 0;
    while (1) {
        if (i == 3)
            break;
        debug i;
        i = i + 1;
    }
}
