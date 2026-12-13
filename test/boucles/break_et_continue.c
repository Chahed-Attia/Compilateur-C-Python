// break et continue dans la meme boucle -> affiche 1 2 4 5 7 8 10
int main() {
    int i;
    for (i = 0; i < 20; i = i + 1) {
        if (i % 3 == 0) continue;
        if (i > 10) break;
        debug i;
    }
}
