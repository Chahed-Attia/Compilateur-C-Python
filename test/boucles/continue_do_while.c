// continue dans un do while : la condition est evaluee -> affiche 1 3
int main() {
    int i = 0;
    do {
        i = i + 1;
        if (i == 2) continue;
        debug i;
    } while (i < 3);
}
