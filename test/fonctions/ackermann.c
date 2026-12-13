// Fonction d'Ackermann (double recursion) -> affiche 9 7 1
int ack(int m, int n) {
    if (m == 0) return n + 1;
    if (n == 0) return ack(m - 1, 1);
    return ack(m - 1, ack(m, n - 1));
}
int main() {
    debug ack(2, 3);
    debug ack(1, 5);
    debug ack(0, 0);
}
