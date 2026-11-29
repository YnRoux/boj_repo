#include <stdio.h>

struct Point
{
    double x;
    double y;
};

void get_mid(struct Point *p, struct Point *mid, int n)
{
    double sx = 0, sy = 0;

    for (int i = 0; i < n; i++)
    {
        sx += (p + i)->x;
        sy += (p + i)->y;
    }

    mid->x = sx / n;
    mid->y = sy / n;
}

int main()
{
    struct Point p[2];

    for (int i = 0; i < 2; i++)
    {
        scanf("%lf %lf", &(p + i)->x, &(p + i)->y);
    }

    struct Point mid;
    get_mid(p, &mid, 2);


    printf("Center point = (%.1lf, %.1lf)\n", mid.x, mid.y);

    return 0;
}