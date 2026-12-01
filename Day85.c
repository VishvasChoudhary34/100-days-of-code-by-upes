/* Day 85 / Question 85
   Reverse the characters in an input line.
*/
#include <stdio.h>

int main(void) {
    char text[10000], temp;
    int length = 0, left, right;
    if (!fgets(text, sizeof text, stdin)) return 0;
    while (text[length] != '\0' && text[length] != '\n' && text[length] != '\r') ++length;
    left = 0; right = length - 1;
    while (left < right) { temp = text[left]; text[left++] = text[right]; text[right--] = temp; }
    text[length] = '\0';
    puts(text);
    return 0;
}
