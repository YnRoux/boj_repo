#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    int n;
    fscanf(in, "%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            fprintf(out, "  ");
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            fprintf(out, "* ");
        }
        fprintf(out, "\n");
    }

    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j < n - 1 - i; j++) {
            fprintf(out, "  ");
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            fprintf(out, "* ");
        }
        fprintf(out, "\n");
    }

    fclose(in);
    fclose(out);

    return 0;
}