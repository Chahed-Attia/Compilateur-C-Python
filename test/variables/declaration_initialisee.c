// int x = E; -> affiche 4 5 3 3 7
int main() {
    int x = 4, y, z = x + 1;
    int a = y = 3;
    debug x; debug z; debug y; debug a;
    { int w = x + 3; debug w; }
}
