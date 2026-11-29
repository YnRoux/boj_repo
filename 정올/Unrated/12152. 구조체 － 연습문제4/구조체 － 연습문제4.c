#include <stdio.h>

struct Student
{
    char name[20];
    int score;
};

int main()
{
    struct Student s[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%s %d", s[i].name, &s[i].score);
    }

    int idx = 0;
    for (int i = 1; i < 5; i++)
    {
        if (s[i].score > s[idx].score)
        {
            idx = i;
        }
    }

    printf("%s %d\n", s[idx].name, s[idx].score);
    
    return 0;
}