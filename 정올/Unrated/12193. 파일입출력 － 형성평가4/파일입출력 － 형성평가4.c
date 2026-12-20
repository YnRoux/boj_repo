#include <stdio.h>

int factorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    int n;

    fscanf(in, "%d", &n);
    fprintf(out, "%d\n", factorial(n));

    fclose(in);
    fclose(out);

    return 0;
}