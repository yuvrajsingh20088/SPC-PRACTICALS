#include <stdio.h>
int main() {
    int a = 10, b = 3, x = 5;
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
  printf("a > b = %d\n", a > b);
    printf("Logical AND = %d\n", a > 5 && b < 5);
    x += 2;
    printf("Assignment (x += 2) = %d\n", x);

    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}
