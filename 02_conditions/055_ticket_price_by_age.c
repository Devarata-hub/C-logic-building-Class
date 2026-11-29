
#include <stdio.h>
int main(void) {
    int age = 10, price;
    if (age < 5) price = 0;
    else if (age <= 12) price = 50;
    else if (age < 60) price = 100;
    else price = 60;
    printf("Age %d -> Ticket price Rs. %d\n", age, price);
    return 0;
}
