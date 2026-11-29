
#include <stdio.h>
int main(void) {
    int x = 3, y = -4;
    if (x > 0 && y > 0) printf("First quadrant\n");
    else if (x < 0 && y > 0) printf("Second quadrant\n");
    else if (x < 0 && y < 0) printf("Third quadrant\n");
    else if (x > 0 && y < 0) printf("Fourth quadrant\n");
    else printf("On an axis\n");
    return 0;
}
