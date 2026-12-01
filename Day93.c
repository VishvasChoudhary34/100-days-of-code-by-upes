/* Day 93 / Question 93
   Read two lines and check whether they are anagrams (case-sensitive,
   counting all characters except the line ending).
*/
#include <stdio.h>

int main(void) {
    char first[10000], second[10000];
    int counts[256] = {0}, i, anagram = 1;
    if (!fgets(first, sizeof first, stdin) || !fgets(second, sizeof second, stdin)) return 0;
    for (i = 0; first[i] != '\0' && first[i] != '\n' && first[i] != '\r'; ++i)
        ++counts[(unsigned char)first[i]];
    for (i = 0; second[i] != '\0' && second[i] != '\n' && second[i] != '\r'; ++i)
        --counts[(unsigned char)second[i]];
    for (i = 0; i < 256; ++i) if (counts[i] != 0) { anagram = 0; break; }
    puts(anagram ? "Anagrams" : "Not anagrams");
    return 0;
}
