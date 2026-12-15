#include <stdio.h>

int main(void) {
    int a[100];
    int n, i, target;
    int first = -1, last = -1, count = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &target);
    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            if (first == -1) {
                first = i;
            }
            last = i;
            count++;
        }
    }
    printf("First = %d\n", first);
    printf("Last = %d\n", last);
    printf("Count = %d\n", count);
    return 0;
}
