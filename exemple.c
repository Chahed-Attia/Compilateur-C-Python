// Somme des carrés de 1 à 5. Résultat attendu : 55.
int carre(int x) {
    return x * x;
}

int main() {
    int somme = 0;
    for (int i = 1; i <= 5; i = i + 1) {
        somme = somme + carre(i);
    }
    debug somme;
    return 0;
}
