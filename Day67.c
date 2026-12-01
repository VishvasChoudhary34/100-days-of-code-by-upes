/* Day 67 / Question 67
   Insert a value at a zero-based array position. Input: n, array, position, value.
*/
#include <stdio.h>

int main(void) {
    int n, a[1001], position, value, i;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 0;
    for (i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (scanf("%d%d", &position, &value) != 2 || position < 0 || position > n) return 0;
    for (i = n; i > position; --i) a[i] = a[i - 1];
    a[position] = value;
    for (i = 0; i <= n; ++i) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
