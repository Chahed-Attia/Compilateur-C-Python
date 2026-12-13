// Les comparaisons sont moins prioritaires que l'arithmetique -> affiche 1 1 0 1
int main() {
    debug 1 + 2 < 4;
    debug 2 * 3 == 6;
    debug 10 - 2 * 5 != 0;
    debug 1 + 1 >= 2 - 0;
}
