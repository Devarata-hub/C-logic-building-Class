#include <stdio.h>

int main()
{
    int n = 9875, sum, rem;

    while(n >= 10)
    {
        sum = 0;

        while(n > 0)
        {
            rem = n % 10;
            sum = sum + rem;
            n = n / 10;
        }

        n = sum;
    }

    printf("Digital Root = %d", n);

    return 0;
}
