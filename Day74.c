/* Day 74 / Question 74
   Read rows, columns, and a matrix; print its transpose.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    for (c = 0; c < cols; ++c) {
        for (r = 0; r < rows; ++r) printf("%s%d", r ? " " : "", a[r][c]);
        putchar('\n');
    }
    return 0;
}
