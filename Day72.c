/* Day 72 / Question 72
   Read a matrix and print the sum of all its elements.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, r, c, value;
    long long sum = 0;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) { scanf("%d", &value); sum += value; }
    printf("%lld\n", sum);
    return 0;
}
