// if imbriques sur plusieurs niveaux -> affiche 1
int main() {
    int a = 1, b = 2, c = 3;
    if (a == 1) {
        if (b == 2) {
            if (c == 4) debug 0;
            else {
                if (a + b == c) debug 1;
            }
        } else debug 9;
    }
}
