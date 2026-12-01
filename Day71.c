/* Day 71 / Question 71
   Read rows and columns, then the matrix; print it in matrix form.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    for (r = 0; r < rows; ++r) {
        for (c = 0; c < cols; ++c) printf("%s%d", c ? " " : "", a[r][c]);
        putchar('\n');
    }
    return 0;
}
