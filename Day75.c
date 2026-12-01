/* Day 75 / Question 75
   Add two matrices. Input: dimensions and entries for each matrix.
*/
#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2, a[100][100], b[100][100], r, c;
    if (scanf("%d%d", &r1, &c1) != 2 || r1 < 0 || c1 < 0 || r1 > 100 || c1 > 100) return 0;
    for (r = 0; r < r1; ++r) for (c = 0; c < c1; ++c) scanf("%d", &a[r][c]);
    if (scanf("%d%d", &r2, &c2) != 2 || r1 != r2 || c1 != c2) return 0;
    for (r = 0; r < r2; ++r) for (c = 0; c < c2; ++c) scanf("%d", &b[r][c]);
    for (r = 0; r < r1; ++r) {
        for (c = 0; c < c1; ++c) printf("%s%d", c ? " " : "", a[r][c] + b[r][c]);
        putchar('\n');
    }
    return 0;
}
