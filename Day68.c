/* Day 68 / Question 68
   Delete the element at a zero-based position. Input: n, array, position.
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], position, i;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000) return 0;
    for (i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (scanf("%d", &position) != 1 || position < 0 || position >= n) return 0;
    for (i = position; i < n - 1; ++i) a[i] = a[i + 1];
    for (i = 0; i < n - 1; ++i) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
