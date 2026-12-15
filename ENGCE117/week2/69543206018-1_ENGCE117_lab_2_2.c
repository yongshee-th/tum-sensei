#include <stdio.h>

int rectangleArea(int width, int height) {
    return width * height;
}

int main(void) {
    int width, height, area;
    scanf("%d %d", &width, &height);
    area = rectangleArea(width, height);
    printf("Area = %d\n", area);
    return 0;
}
