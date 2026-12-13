// continue dans deux while imbriques -> affiche 11 13 0 21 23 31 33 0
int main() {
    int i = 0;
    while (i < 3) {
        int j = 0;
        i = i + 1;
        while (j < 3) {
            j = j + 1;
            if (j == 2) continue;
            debug i * 10 + j;
        }
        if (i == 2) continue;
        debug 0;
    }
}
