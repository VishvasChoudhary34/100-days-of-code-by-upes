/* Day 82 / Question 82
   Print each character from the input line on its own line.
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int i;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; text[i] != '\0' && text[i] != '\n' && text[i] != '\r'; ++i)
        printf("%c\n", text[i]);
    return 0;
}
