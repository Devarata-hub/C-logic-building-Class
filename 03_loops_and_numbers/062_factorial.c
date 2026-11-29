
#include <stdio.h>
int main(void) {
    int n = 10;
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) fact *= i;
    printf("%d! = %llu\n", n, fact);
    return 0;
}
