#include <stdio.h>

int main()
{
    int base = 3, exp = 5, result = 1;

    for (int i = 1; i <= exp; i++)
    {
        result = result * base;
    }

    printf("Answer = %d", result);

    return 0;
}
