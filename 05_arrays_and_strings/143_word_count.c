#include <stdio.h>

int main()
{
    char s[] = "logic building is fun";
    int words = 1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ' ')
        {
            words++;
        }
    }

    printf("Number of words = %d", words);

    return 0;
}
