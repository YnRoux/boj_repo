#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    char str[105];
    fgets(str, sizeof(str), in);

    str[strcspn(str, "\r\n")] = '\0';

    int len = strlen(str);
    fprintf(out, "%d\n", len);

    char *words[100];
    int count = 0;
    int max_len = 0;

    char *token = strtok(str, " ");
    while (token != NULL) {
        words[count] = token;
        int w_len = strlen(token);
        if (w_len > max_len) {
            max_len = w_len;
        }
        count++;
        token = strtok(NULL, " ");
    }

    int first = 1;
        for (int i = 0; i < count; i++) {
            if (strlen(words[i]) == max_len) {
                if (!first) {
                    fprintf(out, " ");
                }
                fprintf(out, "%s", words[i]);
                first = 0;
            }
        }
        fprintf(out, "\n");

    fclose(in);
    fclose(out);

    return 0;
}