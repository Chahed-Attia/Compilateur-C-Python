// Le meme nom dans des blocs freres -> affiche 1 2 4
int main() {
    { int x = 1; debug x; }
    { int x = 2; debug x; }
    { int y = 3; int x = y + 1; debug x; }
}
