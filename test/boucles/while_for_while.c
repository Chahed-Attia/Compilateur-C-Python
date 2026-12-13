// while dans for dans while -> affiche 10
int main() {
    int i = 0, total = 0;
    while (i < 5) {
        int j;
        for (j = 0; j < i; j = j + 1) {
            int k = 0;
            while (k < j) {
                total = total + 1;
                k = k + 1;
            }
        }
        i = i + 1;
    }
    debug total;
}
