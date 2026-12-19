#include <stdio.h>

typedef struct {
    char name[50];
    int score;
    int rank;
} Student;

int main(void)
{
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    if (in == NULL) {
        return 0;
    }

    Student arr[1000];
    int n = 0;

    while (fscanf(in, "%s %d", arr[n].name, &arr[n].score) == 2)
    {
        arr[n].rank = 1;
        n++;
    }
    fclose(in);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[j].score > arr[i].score)
            {
                arr[i].rank++;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        fprintf(out, "%5s%5d%5d\n", arr[i].name, arr[i].score, arr[i].rank);
    }
    fclose(out);
    return 0;
}