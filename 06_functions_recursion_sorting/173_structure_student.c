#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float marks;
};

int main()
{
    struct Student S = {"Asha", 101, 87.5};

    printf("Name = %s\n", S.name);
    printf("Roll = %d\n", S.roll);
    printf("Marks = %.1f\n", S.marks);

    return 0;
}