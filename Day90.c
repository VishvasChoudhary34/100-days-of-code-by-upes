/* Day 90 / Question 90
   Toggle the case of every English letter in the input line.
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int i;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; text[i] != '\0' && text[i] != '\n' && text[i] != '\r'; ++i) {
        if (text[i] >= 'a' && text[i] <= 'z') text[i] = (char)(text[i] - 'a' + 'A');
        else if (text[i] >= 'A' && text[i] <= 'Z') text[i] = (char)(text[i] - 'A' + 'a');
    }
    printf("%s", text);
    return 0;
}
