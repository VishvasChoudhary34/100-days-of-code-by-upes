/* Day 78 / Question 78
   Sum the main diagonal of a square matrix. Input starts with rows and columns.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c, i;
    long long sum = 0;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    if (rows != cols) return 0;
    for (i = 0; i < rows; ++i) sum += a[i][i];
    printf("%lld\n", sum);
    return 0;
}
