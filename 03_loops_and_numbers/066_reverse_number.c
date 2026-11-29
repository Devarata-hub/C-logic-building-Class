
#include <stdio.h>
int main(void) {
    int n = 12345, copy = n, rev = 0;
    while (copy > 0) {
        rev = rev * 10 + copy % 10;
        copy /= 10;
    }
    printf("Reverse of %d = %d\n", n, rev);
    return 0;
}
