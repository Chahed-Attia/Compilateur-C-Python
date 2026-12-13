// Expressions generees aleatoirement (graine 101) -> affiche 0 1 -1 6 1 90 -8
int main() {
    int t = -8, val_1 = -9;
    debug (t - val_1) / 3;
    debug 434 && 4 % 3;
    debug -((10 - (val_1 + val_1 - (t - val_1))) % 4);
    debug 6 % (val_1 + 0 + val_1 * t);
    debug 10 * t + 10 % -6 <= -val_1 * (val_1 / -3);
    debug (val_1 + -(t - val_1)) * val_1;
    debug t;
}
