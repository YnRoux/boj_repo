#include <stdio.h>

struct Person {
    char name[100];
    int age;
};

int main(void)
{
    struct Person p;
    scanf("%s %d", p.name, &p.age);

    printf("Your name is %s and you are %d years old.\n", p.name, p.age);

    return 0;
}