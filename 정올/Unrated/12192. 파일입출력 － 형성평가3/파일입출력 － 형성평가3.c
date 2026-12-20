#include <stdio.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");

    char op;
    int a, b;

    fscanf(in, "%d %d %c", &a, &b, &op);

    int res;

    switch (op) {
        case '+':
            res = a + b;
            break;
        case '-':
            res = a - b;
            break;
        case '*':
            res = a * b;
            break;
        case '/':
            res = a / b;
            break;
        case '%':
            res = a % b;
            break;
        default:
            break;
    }

    fprintf(out, "%d %c %d = %d", a, op, b, res);

    fclose(in);
    fclose(out);

    return 0;
}