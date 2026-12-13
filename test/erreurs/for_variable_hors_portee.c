// la variable du for n'existe plus apres la boucle
int main() { for (int k = 0; k < 2; k = k + 1) debug k; debug k; }
