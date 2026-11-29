#include <stdio.h>

int main()
{
    long long n, last_digit, first_digit;

    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (n < 0) {
        n = -n;
    }

    last_digit = n % 10;
    first_digit = n;

    while (first_digit >= 10) {
        first_digit /= 10;
    }

    printf("First digit = %lld\n", first_digit);
    printf("Last digit = %lld\n", last_digit);

    return 0;
}