/* Day 66 / Question 66
   Insert a value into an ascending sorted array. Input: n, array, value.
*/
#include <stdio.h>

int main(void) {
    int n, a[1001], value, i, position;
    if (scanf("%d", &n) != 1 || n < 0 || n >= 1000) return 0;
    for (i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (scanf("%d", &value) != 1) return 0;
    position = n;
    while (position > 0 && a[position - 1] > value) {
        a[position] = a[position - 1]; --position;
    }
    a[position] = value;
    for (i = 0; i <= n; ++i) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
