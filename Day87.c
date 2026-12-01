/* Day 87 / Question 87
   Count spaces, decimal digits, and other special characters in a line.
   Letters are excluded from these three counts.
*/
#include <stdio.h>

int main(void) {
    char text[10000], ch;
    int i, spaces = 0, digits = 0, special = 0;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; (ch = text[i]) != '\0' && ch != '\n' && ch != '\r'; ++i) {
        if (ch == ' ') ++spaces;
        else if (ch >= '0' && ch <= '9') ++digits;
        else if (!((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))) ++special;
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
    return 0;
}
