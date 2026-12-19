#include <stdio.h>

int main(void)
{
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    char str[101];

    while (fscanf(in, "%s", str) != EOF)
    {
        fprintf(out, "%s\n", str);
    }

    fclose(in);
    fclose(out);

    return 0;
}