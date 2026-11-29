#include <stdio.h>

int reverse(int n)
{
    if(n == 0)
        return 0;

    printf("%d", n % 10);

    return reverse(n / 10);
}

int main()
{
    int n = 12345;

    printf("Reverse = ");
    reverse(n);

    return 0;
}
