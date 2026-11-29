
#include <stdio.h>
int main(void) {
    const char *tests = "aZ7@ ";
    for (int i = 0; tests[i] != '\0'; i++) {
        char ch = tests[i];
        if (isupper(ch)) printf("'%c' -> Uppercase letter\n", ch);
        else if (islower(ch)) printf("'%c' -> Lowercase letter\n", ch);
        else if (isdigit(ch)) printf("'%c' -> Digit\n", ch);
        else if (ch == ' ') printf("' ' -> Space\n");
        else printf("'%c' -> Special character\n", ch);
    }
    return 0;
}
