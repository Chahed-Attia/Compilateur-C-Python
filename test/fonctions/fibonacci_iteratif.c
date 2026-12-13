// Fibonacci iteratif -> affiche 0 1 1 2 3 5 8 13 21 34 55
int fib(int n) {
    int a = 0, b = 1, i;
    for (i = 0; i < n; i = i + 1) {
        int t = a + b;
        a = b;
        b = t;
    }
    return a;
}
int main() {
    int i;
    for (i = 0; i <= 10; i = i + 1) debug fib(i);
}
