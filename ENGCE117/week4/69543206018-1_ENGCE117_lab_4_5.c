#include <stdio.h>
#include <string.h>

// capacity counts the '\0' slot too: need strlen(src) + 1 <= capacity
int TryCopy(char *dst, int capacity, const char *src) {
    if ((int)strlen(src) >= capacity) {
        return 0;                    // too small: leave dst untouched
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
