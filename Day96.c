/* Day 96 / Question 96
   Reverse the letters in every word while preserving word order and whitespace.
   Input is one sentence on a line.
*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    char sentence[10000];
    int i, start, end, j;
    if (!fgets(sentence, sizeof sentence, stdin)) return 0;
    for (i = 0; sentence[i] != '\0' && sentence[i] != '\n' && sentence[i] != '\r'; ) {
        if (isspace((unsigned char)sentence[i])) { putchar(sentence[i++]); continue; }
        start = i;
        while (sentence[i] != '\0' && sentence[i] != '\n' && sentence[i] != '\r' &&
               !isspace((unsigned char)sentence[i])) ++i;
        end = i - 1;
        for (j = end; j >= start; --j) putchar(sentence[j]);
    }
    putchar('\n');
    return 0;
}
