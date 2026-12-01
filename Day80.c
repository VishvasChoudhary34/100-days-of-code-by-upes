/* Day 80 / Question 80
   Multiply matrices. Input: r1 c1, matrix A, r2 c2, matrix B.
*/
#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2, a[100][100], b[100][100], r, c, k;
    long long sum;
    if (scanf("%d%d", &r1, &c1) != 2 || r1 < 0 || c1 < 0 || r1 > 100 || c1 > 100) return 0;
    for (r = 0; r < r1; ++r) for (c = 0; c < c1; ++c) scanf("%d", &a[r][c]);
    if (scanf("%d%d", &r2, &c2) != 2 || r2 != c1 || c2 < 0 || r2 > 100 || c2 > 100) return 0;
    for (r = 0; r < r2; ++r) for (c = 0; c < c2; ++c) scanf("%d", &b[r][c]);
    for (r = 0; r < r1; ++r) {
        for (c = 0; c < c2; ++c) {
            sum = 0;
            for (k = 0; k < c1; ++k) sum += (long long)a[r][k] * b[k][c];
            printf("%s%lld", c ? " " : "", sum);
        }
        putchar('\n');
    }
    return 0;
}
