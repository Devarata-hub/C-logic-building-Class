#include <stdio.h>

int main()
{
    long long n;
    unsigned long long magnitude, last_digit, first_digit;

    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    magnitude = n < 0
                    ? (unsigned long long)(-(n + 1)) + 1
                    : (unsigned long long)n;

    last_digit = magnitude % 10;
    first_digit = magnitude;

    while (first_digit >= 10) {
        first_digit /= 10;
    }

    printf("First digit = %llu\n", first_digit);
    printf("Last digit = %llu\n", last_digit);

    return 0;
}
