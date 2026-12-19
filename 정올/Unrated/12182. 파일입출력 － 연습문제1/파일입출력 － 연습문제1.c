#include <stdio.h>

int main(void)
{
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    char name[20];
    int kor, eng;

    fscanf(in, "%s %d %d", name, &kor, &eng);

    int sum = kor + eng;
    double avg = sum / 2.0;

    printf("%s %d %.1f\n", name, sum, avg);
    fprintf(out, "%s %d %.1f\n", name, sum, avg);

    fclose(in);
    fclose(out);

    return 0;
}