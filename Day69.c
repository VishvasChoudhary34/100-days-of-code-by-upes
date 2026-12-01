/* Day 69 / Question 69
   Find the second largest distinct value. Input: n, then n integers.
*/
#include <stdio.h>

int main(void) {
    int n, i, value, haveLargest = 0, haveSecond = 0, largest = 0, second = 0;
    if (scanf("%d", &n) != 1 || n < 2) return 0;
    for (i = 0; i < n; ++i) {
        scanf("%d", &value);
        if (!haveLargest || value > largest) {
            if (haveLargest) { second = largest; haveSecond = 1; }
            largest = value; haveLargest = 1;
        } else if (value < largest && (!haveSecond || value > second)) {
            second = value; haveSecond = 1;
        }
    }
    if (haveSecond) printf("%d\n", second); else puts("No second largest value");
    return 0;
}
