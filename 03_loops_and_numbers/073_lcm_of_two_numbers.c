
#include <stdio.h>

int main(void) {
    int a = 12, b = 18, x = a, y = b;
    while (y != 0) {
        int t = y;
        y = x % y;
        x = t;
    }
    printf("LCM of %d and %d = %d\n", a, b, a / x * b);
    return 0;
}
