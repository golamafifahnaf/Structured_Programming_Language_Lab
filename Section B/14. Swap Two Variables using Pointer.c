#include <stdio.h>

int main() {
    int x, y, *px, *py, temp;

    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter y: ");
    scanf("%d", &y);

    px = &x;
    py = &y;
    temp = *px;
    *px = *py;
    *py = temp;

    printf("After swap:\nx = %d and y = %d\n", x, y);

    return 0;
}

