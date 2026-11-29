#include <stdio.h>

int gcd(int A, int B)
{
    if(B == 0)
        return A;

    return gcd(B, A % B);
}

int main()
{
    int A = 12, B = 18;

    printf("GCD = %d", gcd(A, B));

    return 0;
}