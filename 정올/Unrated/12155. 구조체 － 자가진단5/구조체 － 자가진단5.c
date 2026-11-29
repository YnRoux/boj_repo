#include <stdio.h>
#include <string.h>

struct Person {
    char name[21];
    int height;
    float weight;
};

void bubble_sort (struct Person p[], int n)
{
    struct Person temp;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - 1 - i; ++j) {
            if (strcmp((p+j)->name, (p+j+1)->name) > 0)
            {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }
}

int main(void) {
    struct Person p[5];

    for (int i = 0; i < 5; ++i) {
        scanf("%s %d %f", p[i].name, &p[i].height, &p[i].weight);
    }

    bubble_sort(p, 5);

    for (int i = 0; i < 5; ++i) {
        printf("%s %d %.1f\n", p[i].name, p[i].height, p[i].weight);
    }
    return 0;
}