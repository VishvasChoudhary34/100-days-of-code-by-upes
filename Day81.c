/* Day 81 / Question 81
   Count characters in a line without using a built-in length function.
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int count = 0;
    if (!fgets(text, sizeof text, stdin)) return 0;
    while (text[count] != '\0' && text[count] != '\n' && text[count] != '\r') ++count;
    printf("%d\n", count);
    return 0;
}
