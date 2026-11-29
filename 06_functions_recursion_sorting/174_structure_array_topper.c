#include <stdio.h>

struct Student
{
    int roll;
    int marks;
};

int main()
{
    struct Student S[3];
    int i, max = 0;

    for(i = 0; i < 3; i++)
    {
        printf("Enter roll and marks: ");
        scanf("%d %d", &S[i].roll, &S[i].marks);
    }

    for(i = 0; i < 3; i++)
    {
        if(S[i].marks > S[max].marks)
        {
            max = i;
        }
    }

    printf("\nTopper Roll = %d", S[max].roll);
    printf("\nHighest Marks = %d", S[max].marks);

    return 0;
}