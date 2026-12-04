// part a of the question
#include <stdio.h>

void part_a()
{
    int a = 0, b = 1, c, i;

    printf("First 10 Fibonacci numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}

// part b of the question
void part_b()
{
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);
}

// part c of the question
void part_c()
{
    int i;

    printf("Break Example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    printf("\nContinue Example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto Example:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto start;
}

int main()
{
    int choice;

    printf("1. Fibonacci numbers\n");
    printf("2. Sum of even numbers\n");
    printf("3. Break, continue and goto examples\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            part_a();
            break;
        case 2:
            part_b();
            break;
        case 3:
            part_c();
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}