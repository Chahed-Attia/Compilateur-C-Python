// Expressions generees aleatoirement (graine 169) -> affiche 0 12 -7 -98 1 1 0
int k9(int n) {
    if (n<=0)
        return !1;
    return 4+k9(n-2);
}
int main() {
    int r=-7, somme=3, x2=5, m=10;
    debug (4+x2)*(r*x2)!=(1&&7)/-7!=(10-r)*k9(6)>somme;
    debug k9(5);
    x2=x2-r-(x2+m);
    debug r;
    debug -98;
    debug (((m)-(4+r)&&7<somme<2)!=(r||r&&somme))+(k9(6)==k9(6));
    debug (k9(3)<=x2>somme-k9(4))+0/!!somme;
    debug 0;
}
