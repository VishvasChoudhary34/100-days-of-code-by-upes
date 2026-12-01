/* Day 76 / Question 76
   Check whether a matrix is symmetric. It must be square and equal to its transpose.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c, symmetric = 1;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    if (rows != cols) symmetric = 0;
    else for (r = 0; r < rows; ++r) for (c = r + 1; c < cols; ++c)
        if (a[r][c] != a[c][r]) symmetric = 0;
    puts(symmetric ? "True" : "False");
    return 0;
}
