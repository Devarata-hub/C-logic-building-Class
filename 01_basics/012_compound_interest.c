#include <stdio.h>
#include <math.h>

int main()
{
    float P, R, T, CI, Amount;

    printf("Enter Principal: ");
    scanf("%f", &P);

    printf("Enter Rate: ");
    scanf("%f", &R);

    printf("Enter Time: ");
    scanf("%f", &T);

    Amount = P * pow((1 + R / 100), T);

    CI = Amount - P;

    printf("Compound Interest = %.2f", CI);

    return 0;
}