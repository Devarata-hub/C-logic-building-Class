
#include <stdio.h>
int main(void) {
    int year = 2026;
    int century = (year - 1) / 100 + 1;
    printf("Year %d belongs to century %d\n", year, century);
    return 0;
}
