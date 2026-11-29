
#include <stdio.h>
int main(void) {
    int a = 10, b = 25, temp;
    printf("Before: a=%d b=%d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After : a=%d b=%d\n", a, b);
    return 0;
}
