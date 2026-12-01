/* Day 94 / Question 94
   Print the longest whitespace-separated word in a sentence.
   If multiple words have the same maximum length, print the first.
*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    char line[10000], best[10000];
    int i = 0, start, length, bestLength = 0;
    if (!fgets(line, sizeof line, stdin)) return 0;
    best[0] = '\0';
    while (line[i] != '\0') {
        while (line[i] != '\0' && isspace((unsigned char)line[i])) ++i;
        start = i;
        while (line[i] != '\0' && !isspace((unsigned char)line[i])) ++i;
        length = i - start;
        if (length > bestLength) {
            memcpy(best, line + start, (size_t)length);
            best[length] = '\0'; bestLength = length;
        }
    }
    puts(best);
    return 0;
}
