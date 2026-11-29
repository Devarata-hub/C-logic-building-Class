#include <stdio.h>

union Student
{
    int age;
    float marks;
    char grade;
};

int main()
{
    union Student S;

    S.age = 18;
    printf("Age = %d\n", S.age);

    S.marks = 85.5;
    printf("Marks = %.2f\n", S.marks);

    S.grade = 'A';
    printf("Grade = %c\n", S.grade);

    return 0;
}