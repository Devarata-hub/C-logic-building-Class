#include <stdio.h>

int power(int A, int B)
{
    if(B == 0)
        return 1;

    return A * power(A, B - 1);
}

int main()
{
    int A = 2, B = 3;

    printf("Power = %d", power(A, B));

    return 0;
}