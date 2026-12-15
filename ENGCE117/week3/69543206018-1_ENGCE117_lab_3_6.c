#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int rows, cols, q, i, r, c;
    scanf("%d %d", &rows, &cols);
    int *a = malloc(rows * cols * sizeof *a);   // flat array, row-major
    if (a == NULL) {
        return 0;
    }
    for (i = 0; i < rows * cols; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        scanf("%d %d", &r, &c);
        int index = r * cols + c;               // one row is cols cells wide
        printf("Index = %d, Value = %d\n", index, a[index]);
    }
    free(a);
    return 0;
}
