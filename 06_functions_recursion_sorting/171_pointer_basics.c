
#include<include.h>
int main(void) {
    int x = 42;
    int *p = &x;
    printf("Value of x       = %d\n", x);
    printf("Value via *p     = %d\n", *p);
    *p = 99;
    printf("x after *p = 99  = %d\n", x);
    return 0;
}
