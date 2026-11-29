#include <stdio.h>

int main()
{
    char a[] = "apple";
    char b[] = "apply";
    int i = 0;

    while (a[i] == b[i] && a[i] != '\0')
    {
        i++;
    }

    if (a[i] == b[i])
        printf("Strings are equal");
    else if (a[i] < b[i])
        printf("Apple comes first");
    else
        printf("Apply comes first");

    return 0;
}
