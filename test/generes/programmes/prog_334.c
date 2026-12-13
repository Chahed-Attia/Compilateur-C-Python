// Programme genere aleatoirement (graine 100334) -> affiche 144 0 22
int op_2(int n) {
    if (n <= 0)
        return n;
    return -n * (n || n) + op_2(n - 1);
}
int main() {
    debug 12 * 12;
    int tmp = 10 > 11;
    int somme = tmp, y = 1;
    debug 5 == somme;
    tmp = somme = op_2(6);
    if ((5 % 3 || 7 - somme) == 12) {
        {
            somme = y;
        }
    }
    else
        debug !12 - (tmp - y);
    y = 74581;
}
