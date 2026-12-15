#include <stdio.h>

int main(void) {
    int a[5][5];
    int rows, cols, r, c, sum, total = 0;
    scanf("%d %d", &rows, &cols);
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++) {
            scanf("%d", &a[r][c]);
            total = total + a[r][c];
        }
    }
    for (r = 0; r < rows; r++) {
        sum = 0;
        for (c = 0; c < cols; c++) {
            sum = sum + a[r][c];
        }
        printf("Row %d = %d\n", r + 1, sum);
    }
    for (c = 0; c < cols; c++) {
        sum = 0;
        for (r = 0; r < rows; r++) {
            sum = sum + a[r][c];
        }
        printf("Col %d = %d\n", c + 1, sum);
    }
    printf("Total = %d\n", total);
    return 0;
}
