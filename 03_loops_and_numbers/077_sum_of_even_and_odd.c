
#include <stdio.h>
int main(void) {
    int n = 50, even = 0, odd = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) even += i;
        else odd += i;
    }
    printf("Sum of even = %d\nSum of odd  = %d\n", even, odd);
    return 0;
}
