#include <stdio.h>

int main(void)
{
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    int a, b;
    fscanf(in, "%d %d", &a, &b);

    int sum = 0;
    for (int i = a; i <= b; i++)
    {
        sum += i;
    }

    fprintf(out, "%d\n", sum);

    fclose(in);
    fclose(out);

    return 0;
}