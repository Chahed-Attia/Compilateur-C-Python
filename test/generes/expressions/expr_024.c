// Expressions generees aleatoirement (graine 25) -> affiche 11 0 10 -1 0 6 0 1 -10
int c0(int n) {
    if (n<=0)
        return 5+1;
    return (-n>=678-n)-c0(n-1);
}
int main() {
    int somme=4, c=10, d=0||2, Var=3;
    debug c+(somme<8);
    debug (c-7)/7;
    debug c;
    debug -(d<Var);
    debug !3/-7==(1%7!=495/c);
    debug (c0(2));
    debug c*((!12&&!12));
    debug c0(5)||c;
    debug -c;
}
