#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 15;
    int max;
    float x = 12.75f;
    char ch = 'A';

    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);
    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.2f\n", (float)a);
    printf("Character to int = %d\n", (int)ch);

    return 0;
}
