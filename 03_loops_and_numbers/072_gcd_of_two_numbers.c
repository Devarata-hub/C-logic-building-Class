
#include <stdio.h>
int main(void) {
    int a = 48, b = 18, x = a, y = b;
    while (y != 0) {
        int t = y;
        y = x % y;
        x = t;
    }
    printf("GCD of %d and %d = %d\n", a, b, x);
    return 0;
}
