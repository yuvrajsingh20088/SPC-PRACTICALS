#include <stdio.h>
#include <string.h>

void reverse(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    do
    {
        printf("\n----- STRING MENU -----\n");
        printf("1. Find Length\n");
        printf("2. Concatenate Strings\n");
        printf("3. Copy String\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcat(str1, str2);
                printf("Concatenated String = %s", str1);
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied String = %s", copy);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Strings are Equal");
                else
                    printf("Strings are Not Equal");
                break;

            case 5:
                reverse(str1);
                printf("Reversed String = %s", str1);
                break;

            case 6:
                printf("Exiting Program...");
                break;

            default:
                printf("Invalid Choice");
        }

    } while (choice != 6);

    return 0;
}