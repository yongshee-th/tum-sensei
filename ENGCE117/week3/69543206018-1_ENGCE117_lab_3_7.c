#include <stdio.h>
int main(void) {
    int a[5][3];
    int (*p)[3] = a;                 // p points to a whole row of 3 ints
    int rows, i, j, r, c, value;
    scanf("%d", &rows);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &p[i][j]);
        }
    }
    scanf("%d %d %d", &r, &c, &value);
    p[r][c] = value;                 // replace the cell, not add to it
    for (i = 0; i < rows; i++) {
        int sum = 0;                 // restart the sum for every row
        for (j = 0; j < 3; j++) {
            sum += p[i][j];
        }
        printf("Row %d = %d\n", i, sum);
    }
    return 0;
}
