#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    double a, b;

    if (fscanf(in, "%lf %lf", &a, &b) == 2) {
        double sum = a + b;
        fprintf(out, "%.2f %.2f %.2f\n", a, b, sum);
    }

    fclose(in);
    fclose(out);

    return 0;
}