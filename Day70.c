/* Day 70 / Question 70
   Rotate an array right by k positions. Input: n, array, k.
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], rotated[1000], k, i;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 0;
    for (i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (scanf("%d", &k) != 1) return 0;
    if (n > 0) {
        k %= n;
        if (k < 0) k += n;
        for (i = 0; i < n; ++i) rotated[(i + k) % n] = a[i];
        for (i = 0; i < n; ++i) a[i] = rotated[i];
    }
    for (i = 0; i < n; ++i) printf("%s%d", i ? " " : "", a[i]);
    putchar('\n');
    return 0;
}
