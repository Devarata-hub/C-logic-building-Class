
#include <stdio.h>
int main(void) {
    char s[] = "logic building";
    int len = 0;
    while (s[len] != '\0') len++;
    printf("Length of \"%s\" = %d\n", s, len);
    return 0;
}
