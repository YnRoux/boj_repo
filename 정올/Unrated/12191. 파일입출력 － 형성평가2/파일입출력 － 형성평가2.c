#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    int a, b, c;

    if (fscanf(in, "%d %d %d", &a, &b, &c) == 3) {
        int sum = a + b + c;
        int avg = sum / 3;
        int rem = sum % 3;

        fprintf(out, "%d %d...%d\n", sum, avg, rem);
    }

    fclose(in);
    fclose(out);

    return 0;
}