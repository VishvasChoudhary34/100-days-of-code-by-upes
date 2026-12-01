/* Day 89 / Question 89
   Input: a line of text, then a character on the next line.
   Print how many times that character appears.
*/
#include <stdio.h>

int main(void) {
    char text[10000], target;
    int i, count = 0;
    if (!fgets(text, sizeof text, stdin)) return 0;
    if (scanf(" %c", &target) != 1) return 0;
    for (i = 0; text[i] != '\0' && text[i] != '\n' && text[i] != '\r'; ++i)
        if (text[i] == target) ++count;
    printf("%d\n", count);
    return 0;
}
