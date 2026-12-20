#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) return 0;

    int num;
    int count = 0;

    while (fscanf(in, "%d", &num) == 1) {
        if (num == 0) {
            break;
        }
        if (num % 3 == 0 && num % 5 == 0) {
            fprintf(out, "%d ", num);
            count++;
        }
    }

    if (count > 0) {
        fprintf(out, "\n%d\n", count);
    } else {
        fprintf(out, "0\n");
    }

    fclose(in);
    fclose(out);
    
    return 0;
}