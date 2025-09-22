#include <stdio.h>

int main() {
    int n, rev=0, rem, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    while(n != 0) {
        rem = n % 10;
        sum += rem;
        rev = rev*10 + rem;
        n /= 10;
    }

    printf("Reverse Order = %d\n", rev);
    printf("Sum of the digits = %d\n", sum);

    return 0;
}
