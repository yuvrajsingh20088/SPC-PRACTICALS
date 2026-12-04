#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, avg;

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter three subject marks: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    avg = (m1 + m2 + m3) / 3;

    printf("\nName: %s\nAge: %d\n", name, age);
    printf("Average Marks: %.2f\n", avg);

    return 0;
}
