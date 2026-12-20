#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    int n;
    double avg[100];

    if (fscanf(in, "%d", &n) == 1) {
        for (int i = 0; i < n; i++) {
            int a, b, c;
            fscanf(in, "%d %d %d", &a, &b, &c);
            avg[i] = (a + b + c) / 3.0;
        }

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (avg[i] < avg[j]) {
                    double temp = avg[i];
                    avg[i] = avg[j];
                    avg[j] = temp;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            fprintf(out, "%.1f\n", avg[i]);
        }
    }

    fclose(in);
    fclose(out);

    return 0;
}