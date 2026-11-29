
#include <stdio.h>
int main(void) {
    int n = 482;
    int sum = n / 100 + (n / 10) % 10 + n % 10;
    printf("Sum of digits of %d = %d\n", n, sum);
    return 0;
}
