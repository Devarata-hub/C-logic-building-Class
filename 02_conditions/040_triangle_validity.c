
#include <stdio.h>
int main(void) {
    int a = 3, b = 4, c = 5;
    if (a + b > c && b + c > a && a + c > b) printf("Valid triangle\n");
    else printf("Not a valid triangle\n");
    return 0;
}
