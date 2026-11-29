#include <stdio.h>

void counter()
{
    static int A = 0;

    A++;

    printf("%d\n", A);
}

int main()
{
    counter();
    counter();
    counter();
    counter();

    return 0;
}