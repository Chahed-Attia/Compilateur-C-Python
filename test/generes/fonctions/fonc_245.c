// Programme avec fonctions genere aleatoirement (graine 200245) -> affiche -1
int l1(int n) {
    if (n <= 0)
        return 6 - n;
    return l1(n - 1) + (-5 - !n);
}
int carre(int n) {
    if (n <= 0)
        return n * n;
    return l1(7) + carre(n - 1);
}
int op_2(int n) {
    if (n <= 0)
        return 2 - 12;
    return op_2(n - 1) + (carre(0) + n);
}
int main() {
    l1(0) + 10 / 5;
    int cpt = 9, v = cpt, s = l1(1);
    12 / 8 + (0 - cpt);
    debug -((s || 6) < 11 - s);
    if (6 <= 10 + 7 / 5 || op_2(5) < 94000 % 5)
        (10 < cpt) * (cpt > s);
    else {
        v = op_2(7);
        debug !6 - -9;
    }
}
