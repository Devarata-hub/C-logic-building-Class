
#include <stdio.h>
int main(void) {
    int age = 18;
    if (age >= 18) printf("Eligible to vote\n");
    else printf("Not eligible, wait %d more year(s)\n", 18 - age);
    return 0;
}
