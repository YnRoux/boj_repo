#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        return 0;
    }

    char words[10][105];
    char ch;

    for (int i = 0; i < 10; i++) {
        fscanf(in, "%s", words[i]);
    }

    fscanf(in, " %c", &ch);

    for (int i = 0; i < 9; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (strcmp(words[i], words[j]) > 0) {
                char temp[105];
                strcpy(temp, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp);
            }
        }
    }

    for (int i = 0; i < 10; i++) {
        if (strchr(words[i], ch) != NULL) {
            fprintf(out, "%s\n", words[i]);
        }
    }

    fclose(in);
    fclose(out);

    return 0;
}