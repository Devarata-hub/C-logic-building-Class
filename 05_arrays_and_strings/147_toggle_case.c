
#include <stdio.h>
int main(void) {
    char s[] = "Hello World 123";
    for (int i = 0; s[i] != '\0'; i++) {
        if (isupper(s[i])) s[i] = tolower(s[i]);
        else if (islower(s[i])) s[i] = toupper(s[i]);
    }
    printf("%s\n", s);
    return 0;
}
