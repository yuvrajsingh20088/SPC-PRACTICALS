// part a of the question
#include <stdio.h>

void partB(void)
{
    int i, j, space;

    for (i = 1; i <= 6; i++)
    {
        for (space = 1; space <= 6 - i; space++)
            printf("  ");

        for (j = 1; j <= i; j++)
            printf("* ");

        printf("\n");
    }
}

int main(void)
{
    int i, j;

    // Left-aligned triangle
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    // part b: right-aligned triangle
    partB();

    return 0;
}