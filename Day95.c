/* Day 95 / Question 95
   Check whether the second line is a rotation of the first line.
   Comparison is exact and case-sensitive.
*/
#include <stdio.h>
#include <string.h>

static void trim_line(char *s) {
    size_t n = strlen(s);
    while (n > 0 && (s[n - 1] == '\n' || s[n - 1] == '\r')) s[--n] = '\0';
}

int main(void) {
    char first[5000], second[5000], doubled[10000];
    size_t n, m;
    if (!fgets(first, sizeof first, stdin) || !fgets(second, sizeof second, stdin)) return 0;
    trim_line(first); trim_line(second);
    n = strlen(first); m = strlen(second);
    if (n != m) { puts("Not rotation"); return 0; }
    memcpy(doubled, first, n);
    memcpy(doubled + n, first, n);
    doubled[2 * n] = '\0';
    puts(strstr(doubled, second) != NULL ? "Rotation" : "Not rotation");
    return 0;
}
