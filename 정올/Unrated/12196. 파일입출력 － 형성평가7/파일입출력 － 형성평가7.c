#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    int start, end;
    int count = 0;

    if (fscanf(in, "%d %d", &start, &end) == 2) {
        for (int y = start; y <= end; y++) {
            if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
                count++;
            }
        }
        fprintf(out, "%d\n", count);
    }

    fclose(in);
    fclose(out);

    return 0;
}