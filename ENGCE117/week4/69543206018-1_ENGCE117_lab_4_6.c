#include <stdio.h>

typedef struct {
    int characters;
    int words;
    int longest;
} Summary;

Summary Analyze(const char *text) {
    Summary s = {0, 0, 0};
    int current = 0;                 // ความยาวคำที่กำลังอ่านอยู่ (0 = ยังไม่อยู่ในคำ)
    int i;
    for (i = 0; text[i] != '\0'; i++) {
        s.characters++;
        if (text[i] == ' ') {
            current = 0;
        } else {
            if (current == 0) {
                s.words++;           // ตัวอักษรแรกของคำใหม่ นับคำเพิ่ม
            }
            current++;
            if (current > s.longest) {
                s.longest = current;
            }
        }
    }
    return s;
}

int main(void) {
    char line[101];
    int len = 0;
    char ch;
    int r = scanf("%c", &ch);
    while (r == 1 && ch != '\n') {
        if (ch != '\r' && len < 100) {
            line[len] = ch;
            len++;
        }
        r = scanf("%c", &ch);
    }
    line[len] = '\0';
    Summary s = Analyze(line);
    printf("Characters = %d\nWords = %d\nLongest = %d\n", s.characters, s.words, s.longest);
    return 0;
}
