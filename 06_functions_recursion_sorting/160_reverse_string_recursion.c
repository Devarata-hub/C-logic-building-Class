#include <stdio.h>

void reverse(char s[], int n)
{
    if(n < 0)
        return;

    printf("%c", s[n]);
    reverse(s, n - 1);
}

int main()
{
    char s[] = "hello";

    reverse(s, 4);

    return 0;
}