/* Day 79 / Question 79
   Print matrix elements along diagonals, starting at the top-left;
   within each diagonal, traverse from top-right toward bottom-left.
   For a 3x3 matrix this is: 1 2 4 7 5 3 6 8 9.
*/
#include <stdio.h>

int main(void) {
    int rows, cols, a[100][100], r, c, diagonal, first = 1, low, high;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 0 || cols < 0 || rows > 100 || cols > 100) return 0;
    for (r = 0; r < rows; ++r) for (c = 0; c < cols; ++c) scanf("%d", &a[r][c]);
    for (diagonal = 0; diagonal < rows + cols - 1; ++diagonal) {
        low = diagonal - (cols - 1);
        if (low < 0) low = 0;
        high = diagonal;
        if (high >= rows) high = rows - 1;
        if (diagonal % 2 == 0) {
            for (r = high; r >= low; --r) {
                c = diagonal - r;
                printf("%s%d", first ? "" : " ", a[r][c]); first = 0;
            }
        } else {
            for (r = low; r <= high; ++r) {
                c = diagonal - r;
                printf("%s%d", first ? "" : " ", a[r][c]); first = 0;
            }
        }
    }
    putchar('\n');
    return 0;
}
