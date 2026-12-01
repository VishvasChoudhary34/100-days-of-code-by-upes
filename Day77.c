/* Day 77 / Question 77
   Check whether the main diagonal of a square matrix has distinct values.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c, i, distinct = 1;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    if (rows != cols) distinct = 0;
    else for (i = 0; i < rows; ++i) for (r = 0; r < i; ++r)
        if (a[i][i] == a[r][r]) distinct = 0;
    puts(distinct ? "True" : "False");
    return 0;
}
