#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct Employee E[100];
    int n, i, max = 0;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter employee ID: ");
        scanf("%d", &E[i].id);

        printf("Enter employee name: ");
        scanf("%s", E[i].name);

        printf("Enter salary: ");
        scanf("%f", &E[i].salary);
    }

    for(i = 1; i < n; i++)
    {
        if(E[i].salary > E[max].salary)
        {
            max = i;
        }
    }

    printf("\nEmployee with highest salary:\n");
    printf("ID = %d\n", E[max].id);
    printf("Name = %s\n", E[max].name);
    printf("Salary = %.2f\n", E[max].salary);

    return 0;
}
