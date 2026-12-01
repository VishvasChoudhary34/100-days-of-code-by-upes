/* Day 83 / Question 83
   Count vowels and consonants in the input line; non-letters are ignored.
*/
#include <stdio.h>

int main(void) {
    char text[10000], ch;
    int i, vowels = 0, consonants = 0;
    if (!fgets(text, sizeof text, stdin)) return 0;
    for (i = 0; (ch = text[i]) != '\0' && ch != '\n' && ch != '\r'; ++i) {
        if (ch >= 'A' && ch <= 'Z') ch = (char)(ch - 'A' + 'a');
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') ++vowels;
            else ++consonants;
        }
    }
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);
    return 0;
}
