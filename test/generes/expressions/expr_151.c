// Expressions generees aleatoirement (graine 152) -> affiche 248 -330 -10 11 0 1 0 10 0
int f(int n) {
    if (n<=0)
        return n+3;
    return f(n-1)-(n+n)*(n+60);
}
int e1(int n) {
    if (n<=0)
        return n;
    return 0/6-e1(n-1);
}
int main() {
    int z=-15, v=580, d=10;
    debug v*3/7;
    debug d-(330+10);
    debug -d;
    debug 11;
    z=-v+v;
    debug z;
    debug v+v&&-9;
    debug 0;
    debug (d);
    debug -(12>v);
}
