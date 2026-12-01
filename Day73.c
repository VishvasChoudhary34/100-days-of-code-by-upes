/* Day 73 / Question 73
   Read a matrix and print the sum of each row.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, r, c, value;
    long long sum;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0) return 0;
    for (r = 0; r < rows; ++r) {
        sum = 0;
        for (c = 0; c < cols; ++c) { scanf("%d", &value); sum += value; }
        printf("%s%lld", r ? " " : "", sum);
    }
    putchar('\n');
    return 0;
}
