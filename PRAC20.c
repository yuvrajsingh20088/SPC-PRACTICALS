// part a of the question
#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

// part b of the question
int checkPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

// part c of the question
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));

    printf("Enter a number to check for prime: ");
    scanf("%d", &n);
    if (checkPrime(n))
        printf("%d is Prime\n", n);
    else
        printf("%d is Not Prime\n", n);

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d", b);

    return 0;
}