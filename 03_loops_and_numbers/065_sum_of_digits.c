
#include <stdio.h>
int main(void) {
    int n = 98765, copy = n, sum = 0;
    while (copy > 0) {
        sum += copy % 10;
        copy /= 10;
    }
    printf("Sum of digits of %d = %d\n", n, sum);
    return 0;
}
