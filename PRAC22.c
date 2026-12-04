#include <stdio.h>

void partA(void)
{
    int marks[5], i, total = 0;
    int highest, lowest;
    float average;

    printf("Enter marks of 5 subjects:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("Total Marks = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);
}

// part b
void partB(void)
{
    int a[2][2], b[2][2], sum[2][2];
    int i, j;

    printf("Enter first matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }

        printf("\n");
    }
}

int main(void)
{
    partA();
    partB();
    return 0;
}