#include <stdio.h>
#include <stdlib.h>

int twice(int x) { return x * 2; }
int square(int x) { return x * x; }
int absolute(int x) { return x < 0 ? -x : x; }

// สร้างอาร์เรย์ใหม่บน heap ไม่แก้ src
int *transform(const int *src, int n, int (*fn)(int)) {
    int *dst = malloc(n * sizeof *dst);
    int i;
    if (dst == NULL) {
        return NULL;
    }
    for (i = 0; i < n; i++) {
        dst[i] = fn(src[i]);
    }
    return dst;
}

int main(void) {
    int rows, cols, op, i, r, c;
    int originalSum = 0, transformedSum = 0;
    scanf("%d %d %d", &rows, &cols, &op);
    int n = rows * cols;
    int *src = malloc(n * sizeof *src);
    if (src == NULL) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &src[i]);
        originalSum += src[i];
    }
    int (*fn)(int) = twice;
    if (op == 2) {
        fn = square;
    } else if (op == 3) {
        fn = absolute;
    }
    int *dst = transform(src, n, fn);
    if (dst == NULL) {
        free(src);
        return 0;
    }
    for (i = 0; i < n; i++) {
        transformedSum += dst[i];
    }
    printf("Transpose:\n");
    for (c = 0; c < cols; c++) {          // คอลัมน์เดิมกลายเป็นแถวที่พิมพ์ (transpose)
        for (r = 0; r < rows; r++) {
            if (r > 0) {
                printf(" ");
            }
            printf("%d", dst[r * cols + c]);
        }
        printf("\n");
    }
    printf("Original sum = %d\nTransformed sum = %d\n", originalSum, transformedSum);
    free(src);
    free(dst);
    return 0;
}
