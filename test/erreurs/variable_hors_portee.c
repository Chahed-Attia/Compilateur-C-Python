// Variable utilisee en dehors du bloc ou elle est declaree
int main() {
    {
        int x;
        x = 1;
    }
    debug x;
}
