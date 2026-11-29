#include <stdio.h>

int main()
{
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if(units <= 100)
        bill = units * 5;
    else if(units <= 200)
        bill = units * 7;
    else if(units <= 300)
        bill = units * 10;
    else
        bill = units * 12;

    printf("Electricity Bill = Rs. %.2f", bill);

    return 0;
}