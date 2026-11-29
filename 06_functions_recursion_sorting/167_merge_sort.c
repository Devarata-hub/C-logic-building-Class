#include <stdio.h>

int main()
{
    int A = 10, B = 20;

    printf("Before swapping:\n");
    printf("A = %d\nB = %d\n", A, B);

    A = A + B;
    B = A - B;
    A = A - B;

    printf("After swapping:\n");
    printf("A = %d\nB = %d\n", A, B);

    return 0;
}
