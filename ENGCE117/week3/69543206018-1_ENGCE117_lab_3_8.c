#include <stdio.h>
#include <stdlib.h>

// keep values >= threshold in original order; result is allocated here and handed out via *out
int selectValues(const int *src, int n, int threshold, int **out) {
    int count = 0, i, index = 0;
    *out = NULL;
    for (i = 0; i < n; i++) {
        if (src[i] >= threshold) {
            count++;
        }
    }
    if (count == 0) {
        return 0;
    }
    *out = malloc(count * sizeof **out);
    if (*out == NULL) {
        return -1;
    }
    for (i = 0; i < n; i++) {
        if (src[i] >= threshold) {
            (*out)[index] = src[i];
            index++;
        }
    }
    return count;
}

int main(void) {
    int n, threshold, i, sum = 0;
    int src[30];
    scanf("%d %d", &n, &threshold);
    for (i = 0; i < n; i++) {
        scanf("%d", &src[i]);
    }
    int *selected = NULL;
    int count = selectValues(src, n, threshold, &selected);
    if (count < 0) {
        return 0;
    }
    printf("Count = %d\n", count);
    if (count == 0) {
        printf("Values = EMPTY\nSum = 0\n");
        return 0;
    }
    printf("Values = ");
    for (i = 0; i < count; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", selected[i]);
        sum += selected[i];
    }
    printf("\nSum = %d\n", sum);
    free(selected);
    return 0;
}
