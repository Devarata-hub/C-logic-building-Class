
#include <stdio.h>

int main(void) {
    char s[] = "  logic building is fun  ";
    int words = 0, in_word = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && !in_word) { in_word = 1; words++; }
        else if (s[i] == ' ') in_word = 0;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
