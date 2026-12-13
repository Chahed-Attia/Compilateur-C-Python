// continue dans un for (le pas i = i + 1 est bien execute) -> affiche 0 2 3
int main() {
    int i;
    for (i = 0; i < 4; i = i + 1) {
        if (i == 1) continue;
        debug i;
    }
}
