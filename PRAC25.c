#include <stdio.h>

int main()
{
    int a[2][3], i, j;

    printf("Enter elements of 2x3 matrix:\n");

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Original Matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    printf("Transpose Matrix:\n");

    for (j = 0; j < 3; j++)
    {
        for (i = 0; i < 2; i++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}