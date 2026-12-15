#include <stdio.h>
#include <stdlib.h>

// อ่านตารางหนึ่งชุด คืน pointer ของอาร์เรย์บน heap ส่วนขนาดส่งออกทาง rows กับ cols
int *readMatrix(int *rows, int *cols) {
    int i;
    scanf("%d %d", rows, cols);
    int *m = malloc((*rows) * (*cols) * sizeof *m);
    if (m == NULL) {
        return NULL;
    }
    for (i = 0; i < (*rows) * (*cols); i++) {
        scanf("%d", &m[i]);
    }
    return m;
}

int main(void) {
    int rowsA, colsA, rowsB, colsB, i, r, c;
    int *a = readMatrix(&rowsA, &colsA);
    int *b = readMatrix(&rowsB, &colsB);
    if (a == NULL || b == NULL) {
        free(a);                      // free(NULL) ไม่เกิดปัญหา
        free(b);
        return 0;
    }
    if (rowsA != rowsB || colsA != colsB) {
        printf("INCOMPATIBLE\n");
        free(a);
        free(b);
        return 0;
    }
    int bestIndex = 0;
    int best = a[0] + b[0];           // เริ่มจากค่าจริงตัวแรก ไม่ใช่ 0 (เผื่อผลบวกติดลบทั้งตาราง)
    for (i = 0; i < rowsA * colsA; i++) {
        int s = a[i] + b[i];
        if (s > best) {               // ใช้ ">" เพื่อให้ถ้าเสมอจะได้ตำแหน่งแรก
            best = s;
            bestIndex = i;
        }
    }
    printf("Sum:\n");
    for (r = 0; r < rowsA; r++) {
        for (c = 0; c < colsA; c++) {
            if (c > 0) {
                printf(" ");
            }
            printf("%d", a[r * colsA + c] + b[r * colsA + c]);
        }
        printf("\n");
    }
    printf("Max = %d at %d %d\n", best, bestIndex / colsA, bestIndex % colsA);
    free(a);
    free(b);
    return 0;
}
