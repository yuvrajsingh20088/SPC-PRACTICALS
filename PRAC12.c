#include <stdio.h>
#include <math.h>

int main() {
    int n, original, temp, digits = 0;
    int digit;
    double sum = 0;

    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Enter a non-negative number\n");
        return 0;
    }

    original = n;
    temp = n;

    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += pow(digit, digits);
    }

    if (fabs(sum - original) < 0.000001)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);

    return 0;
}