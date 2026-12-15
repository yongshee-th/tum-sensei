#include <stdio.h>
#include <stdlib.h>

// swap left and right cells until the two indexes meet
void reverseArray(int *a, int n) {
    int left = 0;
    int right = n - 1;
    while (left < right) {
        int temp = a[left];
        a[left] = a[right];
        a[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    int n, i, sum = 0;
    scanf("%d", &n);
    int *a = malloc(n * sizeof *a);
    if (a == NULL) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    reverseArray(a, n);
    printf("Values = ");
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
        sum += a[i];
    }
    printf("\nSum = %d\n", sum);
    free(a);
    return 0;
}
