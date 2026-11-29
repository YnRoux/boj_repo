#include <stdio.h>

struct Person {
    char name[20];
    int age;
};

int main(void)
{
    struct Person my = {"Yejun", 12};
    struct Person friend;

    scanf("%s %d", friend.name, &friend.age);

    printf("Your name: %s, age: %d\n", my.name, my.age);
    printf("Friend's name: %s, age: %d\n", friend.name, friend.age);

    return 0;
}