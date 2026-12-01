/* Day 91 / Question 91
   Remove all English vowels from an input line.
*/
#include <stdio.h>

int main(void) {
    char text[10000], ch;
    int i;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; (ch = text[i]) != '\0' && ch != '\n' && ch != '\r'; ++i) {
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
            ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U') putchar(ch);
    }
    putchar('\n');
    return 0;
}
