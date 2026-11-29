
#include <stdio.h>
int main(void) {
    char s[] = "logic Building 101";
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 32;
    printf("Uppercase: %s\n", s);
    return 0;
}
