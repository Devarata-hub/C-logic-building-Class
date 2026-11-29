#include <stdio.h>

#define SQUARE(x) (x * x)
#define PI 3.14

int main()
{
    int A = 7;
    int B = 12, C = 30;
    int R = 2;

    printf("Square = %d\n", SQUARE(A));

    if (B > C)
        printf("Maximum = %d\n", B);
    else
        printf("Maximum = %d\n", C);

    printf("Circle Area = %.2f", PI * SQUARE(R));

    return 0;
}