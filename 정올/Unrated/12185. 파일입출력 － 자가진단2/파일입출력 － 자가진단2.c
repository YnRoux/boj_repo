#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    char str1[101];
    char str2[101];

    fgets(str1, sizeof(str1), in);
    fgets(str2, sizeof(str2), in);

    // str1[strcspn(str1, "\r\n")] = '\0';
    // str2[strcspn(str2, "\r\n")] = '\0';

    if (strlen(str1) <= strlen(str2))
    {
        fprintf(out, "%s\n%s\n", str1, str2);
    }
    else
    {
        fprintf(out, "%s\n%s\n", str2, str1);
    }

    fclose(in);
    fclose(out);

    return 0;
}