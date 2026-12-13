// for dont la condition est fausse des le depart -> affiche 5
int main() {
    int i;
    for (i = 5; i < 3; i = i + 1) debug i;
    debug i;
}
