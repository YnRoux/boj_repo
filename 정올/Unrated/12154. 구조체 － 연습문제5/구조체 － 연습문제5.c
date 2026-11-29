#include <stdio.h>

struct Person
{
    char name[21];
    int height;
    double weight;
};

void bubble_sort(struct Person p[], int n)
{
    struct Person temp;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if ((p + j)->height > (p + j + 1)->height)
            {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }
}

int main()
{
    struct Person p[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%s %d %lf", p[i].name, &p[i].height, &p[i].weight);
    }

    bubble_sort(p, 5);

    for (int i = 0; i < 5; i++)
    {
        printf("%s %d %.1f\n", p[i].name, p[i].height, p[i].weight);
    }

    return 0;
}