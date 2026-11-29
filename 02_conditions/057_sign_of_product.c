
#include <stdio.h>
int main(void) {
    int a = -3, b = 5, c = -2;
    int negatives = (a < 0) + (b < 0) + (c < 0);
    if (a == 0 || b == 0 || c == 0) printf("Product is zero\n");
    else if (negatives % 2 == 0) printf("Product is positive\n");
    else printf("Product is negative\n");
    return 0;
}
