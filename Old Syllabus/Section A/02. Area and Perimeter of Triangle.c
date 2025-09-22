#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, area, s;

    printf("Enter a: ");
    scanf("%f", &a);
    printf("Enter b: ");
    scanf("%f", &b);
    printf("Enter c: ");
    scanf("%f", &c);


    s = a + b + c;
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    printf("Area of Triangle = %.2f\n", area);
    printf("Perimeter of Triangle = %.2f\n", 2*s);

    return 0;
}
