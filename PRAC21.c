#include <stdio.h>

int global = 100;

void display()
{
    static int s = 1;
    auto int a = 10;
    register int r = 20;

    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", s);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", global);

    s++;
}

int main()
{
    printf("First Function Call:\n");
    display();

    printf("\nSecond Function Call:\n");
    display();

    return 0;
}