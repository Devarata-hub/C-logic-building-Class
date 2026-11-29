
#include <stdio.h>
int main(void) {
    int n = 12321, copy = n, rev = 0;
    while (copy > 0) {
        rev = rev * 10 + copy % 10;
        copy /= 10;
    }
    if (rev == n) printf("%d is a palindrome\n", n);
    else printf("%d is not a palindrome\n", n);
    return 0;
}
