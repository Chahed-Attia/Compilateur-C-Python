// Expressions generees aleatoirement (graine 132) -> affiche 11 0 1 0 3 8 1 1 0
int push() {
    int res = 5;
    res = !res;
    res = !(2 > 6);
    return res;
}
int main() {
    int c = 11, t = 3;
    debug c;
    debug -t - 3 + ((c || 730) - (c != t)) && !-t - ((t >= c) - t * 0);
    debug t / c - c || c;
    debug push() * !(t);
    debug t;
    debug c - t + !3;
    c = -c - -11;
    debug push();
    debug -(-6 && c / 2) - (c - push());
    debug c;
}
