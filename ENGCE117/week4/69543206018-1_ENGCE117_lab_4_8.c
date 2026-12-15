#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// อ่านหนึ่งบรรทัดโดยเก็บช่องว่างไว้ จนถึง LF หรือ EOF และข้าม CR
void ReadLine(char *buf, int cap) {
    int len = 0;
    char ch;
    int r = scanf("%c", &ch);
    while (r == 1 && ch != '\n') {
        if (ch != '\r' && len < cap - 1) {
            buf[len] = ch;
            len++;
        }
        r = scanf("%c", &ch);
    }
    buf[len] = '\0';
}

// คัดลอก src ไปพื้นที่ใหม่บน heap คืน 1 = สำเร็จ, 0 = ล้มเหลว (และ *out = NULL)
int CopyText(const char *src, char **out) {
    *out = malloc(strlen(src) + 1);
    if (*out == NULL) {
        return 0;
    }
    strcpy(*out, src);
    return 1;
}

// ต่อเป็น "a | b" บน heap: ตัวคั่น 3 ตัว + '\0' 1 ตัว จึงบวก 4
char *JoinText(const char *a, const char *b) {
    char *joined = malloc(strlen(a) + strlen(b) + 4);
    if (joined == NULL) {
        return NULL;
    }
    strcpy(joined, a);
    strcat(joined, " | ");
    strcat(joined, b);
    return joined;
}

int main(void) {
    char line1[62], line2[62];
    char *first = NULL, *second = NULL, *joined = NULL;
    ReadLine(line1, 62);
    ReadLine(line2, 62);
    if (CopyText(line1, &first) == 0) {
        return 0;
    }
    if (CopyText(line2, &second) == 0) {
        free(first);
        return 0;
    }
    joined = JoinText(first, second);
    if (joined == NULL) {
        free(first);
        free(second);
        return 0;
    }
    printf("First = [%s]\nSecond = [%s]\nJoined = [%s]\nLength = %zu\n",
           first, second, joined, strlen(joined));
    free(first);
    free(second);
    free(joined);
    return 0;
}
