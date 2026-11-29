#include <stdio.h>

void binary(int n)
{
    if(n == 0)
        return;

    binary(n / 2);
    printf("%d", n % 2);
}

int main()
{
    int n = 10;

    printf("Binary = ");
    binary(n);

    return 0;
}
