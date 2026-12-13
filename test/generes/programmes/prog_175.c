// Programme genere aleatoirement (graine 100175) -> affiche 0 35866 10 604 0 35866
int mix(int n) {
    if (n <= 0)
        return -n;
    return mix(n - 1) + n;
}
int val(int n, int x, int p_2, int c) {
    debug !((p_2 || n) % 2);
    c = mix(1);
    return 36858 - 992;
}
int main() {
    if (mix(7) == 10 == 8)
        debug !(mix(5) % (mix(0) - 3));
    else
        mix(3);
    11 - 5 % 1;
    mix(0);
    debug val((6 + 2) * !7, !86723, mix(6) / 8, 12);
    debug 9 + ((9 && 12) == 7 - 6 || mix(5) && (8 || 4));
    debug 604;
    debug val(mix(5), -(5 * 3), (11 - 8) * (10 - 1), 8 + (3 - 109));
}
