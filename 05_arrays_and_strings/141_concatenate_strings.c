#include <stdio.h>

int main()
{
    char a[50] = "Hello ";
    char b[] = "World!";
    int i = 0, j;

    while (a[i] != '\0')
    {
        i++;
    }

    for (j = 0; b[j] != '\0'; j++)
    {
        a[i] = b[j];
        i++;
    }

    a[i] = '\0';

    printf("Joined string = %s", a);

    return 0;
}
