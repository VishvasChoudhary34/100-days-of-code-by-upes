/* Day 86 / Question 86
   Check whether the input line is a palindrome (case-sensitive, spaces included).
*/
#include <stdio.h>

int main(void) {
    char text[10000];
    int length = 0, left, right, palindrome = 1;
    if (!fgets(text, sizeof text, stdin)) return 0;
    while (text[length] != '\0' && text[length] != '\n' && text[length] != '\r') ++length;
    left = 0; right = length - 1;
    while (left < right) if (text[left++] != text[right--]) { palindrome = 0; break; }
    puts(palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
