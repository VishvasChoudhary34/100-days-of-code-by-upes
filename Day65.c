/* Day 65 / Question 65
   Binary search a sorted array. Input: n, n sorted integers, target.
   Print the zero-based index if found, otherwise -1.
*/
#include <stdio.h>

int main(void) {
    int n, a[1000], target, i, low, high, mid, index = -1;
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 0;
    for (i = 0; i < n; ++i) scanf("%d", &a[i]);
    if (scanf("%d", &target) != 1) return 0;
    low = 0; high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == target) { index = mid; break; }
        if (a[mid] < target) low = mid + 1; else high = mid - 1;
    }
    if (index >= 0) printf("Found at index %d\n", index); else puts("-1");
    return 0;
}
