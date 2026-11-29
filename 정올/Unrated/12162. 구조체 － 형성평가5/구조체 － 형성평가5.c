#include <stdio.h>

struct Student {
    char name[20];
    int score[3];
    int total;   // 총점
};

void input(struct Student arr[], int n){
    //여기에 작성하세요.
    for (int i = 0; i < n; ++i) {
        arr[i].total = 0;
        scanf("%s %d %d %d", arr[i].name, &arr[i].score[0], &arr[i].score[1], &arr[i].score[2]);
        arr[i].total = arr[i].score[0] + arr[i].score[1] + arr[i].score[2];
    }
}

void sort(struct Student arr[], int n){
    //여기에 작성하세요.
    struct Student temp;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j].total < arr[j+1].total) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void output(struct Student arr[], int n){
    //여기에 작성하세요.
    for (int i = 0; i < n; ++i) {
        printf("%s %d %d %d %d\n", arr[i].name, arr[i].score[0], arr[i].score[1], arr[i].score[2], arr[i].total);
    }
}