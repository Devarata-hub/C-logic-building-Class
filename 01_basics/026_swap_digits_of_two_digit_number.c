#include <stdio.h>

int main()
{
    int n, A, B, rev;

    printf("Enter a two-digit number: ");
    scanf("%d", &n);

    A = n / 10;
    B = n % 10;

    rev = B * 10 + A;

    printf("After swapping digits = %d", rev);

    return 0;
}