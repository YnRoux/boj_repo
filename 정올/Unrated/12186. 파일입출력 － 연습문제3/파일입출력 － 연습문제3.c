#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char name[20];
    int score;
} Student;

int compare(const void *a, const void *b)
{
    Student *s1 = (Student *)a;
    Student *s2 = (Student *)b;

    if (s1->score != s2->score)
    {
        return s2->score - s1->score;
    }

    return strcmp(s1->name, s2->name);
}

int main(void)
{
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");

    if (fin == NULL || fout == NULL)
        return 1;

    Student students[100];
    int count = 0;

    while (fscanf(fin, "%s %d", students[count].name, &students[count].score) != EOF)
    {
        count++;
    }

    qsort(students, count, sizeof(Student), compare);

    for (int i = 0; i < count; i++)
    {
        fprintf(fout, "%s %d\n", students[i].name, students[i].score);
    }

    fclose(fin);
    fclose(fout);

    return 0;
}