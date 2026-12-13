// for sans initialisation ni pas, avec continue -> affiche 1 3 4 5
int main() {
    int i = 0;
    for (; i < 5;) {
        i = i + 1;
        if (i == 2) continue;
        debug i;
    }
}
