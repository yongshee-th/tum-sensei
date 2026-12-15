#include <stdio.h>
#include <string.h>

// capacity นับช่อง '\0' ด้วย จึงต้องมี strlen(src) + 1 <= capacity
int TryCopy(char *dst, int capacity, const char *src) {
    if ((int)strlen(src) >= capacity) {
        return 0;                    // พื้นที่ไม่พอ ไม่แตะ dst
    }
    strcpy(dst, src);
    return 1;
}

int main(void) {
    char dst[21] = "old";
    char src[41];
    int capacity;
    scanf("%d %40s", &capacity, src);
    int copied = TryCopy(dst, capacity, src);
    printf("Copied = %d\nText = %s\nLength = %zu\n", copied, dst, strlen(dst));
    return 0;
}
