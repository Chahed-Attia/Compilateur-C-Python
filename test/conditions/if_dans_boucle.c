// if / else dans une boucle -> affiche 0 -1 2 -3 4 -5
int main() {
    int i;
    for (i = 0; i < 6; i = i + 1)
        if (i % 2 == 0) debug i; else debug -i;
}
