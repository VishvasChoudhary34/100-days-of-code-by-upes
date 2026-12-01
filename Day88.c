/* Day 88 / Question 88
   Replace each space in the input line with a hyphen.
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int i;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; text[i] != '\0' && text[i] != '\n' && text[i] != '\r'; ++i)
        putchar(text[i] == ' ' ? '-' : text[i]);
    putchar('\n');
    return 0;
}
