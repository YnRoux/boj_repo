#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    double circumference;

    while (fscanf(in, "%lf", &circumference) == 1) {
        if (circumference == 0.0) {
            break;
        }
        double radius = circumference / (2.0 * 3.14);
        fprintf(out, "%.2f\n", radius);
    }

    fclose(in);
    fclose(out);

    return 0;
}