#include <stdio.h>

struct Student
{
    char name[50];
    char university[50];
    char course[30];
    char section[10];
};

int main()
{
    struct Student s[2] = {
        {"Yuvraj Singh", "Chitkara University", "BE CSE", "G5"},
        {"Rahul Sharma", "Chitkara University", "BE CSE", "G5"}
    };

    int i;

    for (i = 0; i < 2; i++)
    {
        printf("\nStudent %d Details:\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("University: %s\n", s[i].university);
        printf("Course: %s\n", s[i].course);
        printf("Section: %s\n", s[i].section);
    }

    return 0;
}