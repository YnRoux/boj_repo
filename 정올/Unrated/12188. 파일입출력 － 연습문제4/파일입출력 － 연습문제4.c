#include <stdio.h>

int main() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    double base, height;

    while (fscanf(in, "%lf %lf", &base, &height) == 2) {
        fprintf(out, "%.1f\n", (base * height) / 2.0);
    }

    fclose(in);
    fclose(out);

    return 0;
}