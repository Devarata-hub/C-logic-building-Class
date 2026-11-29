
#include <stdio.h>
int main(void) {
    char ch = 'E';
    char c = tolower(ch);
    if (!isalpha(c)) printf("'%c' is not an alphabet\n", ch);
    else if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        printf("'%c' is a Vowel\n", ch);
    else
        printf("'%c' is a Consonant\n", ch);
    return 0;
}
