
#include <stdio.h>
int main(void) {
    int a = 10, b = 25;
    printf("Before: a=%d b=%d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After : a=%d b=%d\n", a, b);
    return 0;
}
