/* Day 92 / Question 92
   Print the first lowercase alphabet that repeats while scanning left to right.
   If none repeats, print -1.
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int seen[26] = {0}, i, found = 0;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; text[i] != '\0' && text[i] != '\n' && text[i] != '\r'; ++i) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            int index = text[i] - 'a';
            if (seen[index]) { putchar(text[i]); putchar('\n'); found = 1; break; }
            seen[index] = 1;
        }
    }
    if (!found) puts("-1");
    return 0;
}
