#include <stdio.h>

int main() {
    int A, B;

    while (1) {
        scanf("%d %d", &A, &B);
        
        if (A == 0 && B == 0) break;

        if (A > 1000 || B > 4000 || A < 0 || B < 0) {
            printf("INPUT ERROR!\n");
            continue;
        }

        int diff = B - 2 * A;

        if (diff < 0 || diff % 2 != 0) {
            printf("0\n");
            continue;
        }

        int x = diff / 2;
        int y = A - x;

        if (x < 0 || y < 0) {
            printf("0\n");
        } else {
            printf("%d %d\n", x, y);
        }
    }

    return 0;
}