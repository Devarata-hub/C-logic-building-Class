
#include <stdio.h>
int main(void) {
    char s[] = "remove all   the spaces";
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] != ' ') s[j++] = s[i];
    s[j] = '\0';
    printf("%s\n", s);
    return 0;
}
