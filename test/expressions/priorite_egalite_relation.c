// == et != sont moins prioritaires que < > <= >= -> affiche 1 0 1 0
int main() {
    debug 1 < 2 == 1;
    debug 3 > 2 > 1;
    debug 2 == 2 == 1;
    debug 5 != 5 != 0;
}
