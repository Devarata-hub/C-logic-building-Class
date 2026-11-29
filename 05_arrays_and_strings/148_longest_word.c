#include <stdio.h>
#include <string.h>

int main()
{
    char s[] = "programming makes logic fun";
    char word[50] = "";
    int i, count = 0, max = 0;

    for (i = 0; ; i++)
    {
        if (s[i] != ' ' && s[i] != '\0')
        {
            count++;
        }
        else
        {
            if (count > max)
            {
                max = count;
                strncpy(word, s + i - count, count);
                word[count] = '\0';
            }

            count = 0;

            if (s[i] == '\0')
                break;
        }
    }

    printf("Longest word = %s", word);

    return 0;
}
