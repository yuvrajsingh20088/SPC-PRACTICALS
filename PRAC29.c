#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf(" %[^\n]", e[i].name);

        for (j = 0; j < 3; j++)
        {
            printf("Enter salary %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for (i = 0; i < 5; i++)
    {
        total = 0;

        printf("\nEmployee ID: %d\n", e[i].id);
        printf("Employee Name: %s\n", e[i].name);

        for (j = 0; j < 3; j++)
        {
            printf("Salary %d: %.2f\n",
                   j + 1, e[i].salary[j]);

            total += e[i].salary[j];
        }

        printf("Total Salary: %.2f\n", total);
    }

    return 0;
}