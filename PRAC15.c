// part a of the question
#include <stdio.h>

void partB(void);

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a Vowel", ch);
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("%c is a Consonant", ch);
            else
                printf("Invalid input");
    }

    partB();
    return 0;
}
// part b of the question
#include <stdio.h>

void partB(void)
{
    int n;

    printf("Enter a number: \n");
    scanf("%d", &n);

    switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1:
            printf("Positive Number");
            break;

        case -1:
            printf("Negative Number");
            break;

        case 0:
            printf("Number is Zero");
            break;
    }

    return;
}