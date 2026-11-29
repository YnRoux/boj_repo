#include <stdio.h>

struct Person
{
    char name[21];
    int height;
};

int main()
{
    struct Person p[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%s %d", p[i].name, &p[i].height);
    }

    int idx = 0;
    for (int i = 1; i < 5; i++)
    {
        if (p[i].height < p[idx].height)
            idx = i;
    }

    printf("%s %d\n", p[idx].name, p[idx].height);

    return 0;
}