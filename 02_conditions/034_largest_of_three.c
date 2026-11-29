
#include <stdio.h>
int main(void) {
    int a = 12, b = 45, c = 30;
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    printf("Largest = %d\n", max);
    return 0;
}