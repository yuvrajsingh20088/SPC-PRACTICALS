#include <stdio.h>

int main() {
    int a = 10, b = 3;
    float x = 5.5f;
    char ch = 'A';
    long int n = 1000;

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of long int = %zu bytes\n", sizeof(long int));

    printf("Sum = %d\n", a + b);
    printf("Division = %d\n", a / b);
    printf("Float value = %.1f\n", x);
    printf("Character = %c\n", ch);
    printf("Long value = %ld\n", n);

    return 0;
}
