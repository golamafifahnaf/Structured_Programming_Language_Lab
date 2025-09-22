#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter n: ");
    scenf("%d", &n);

    for(int i=0; i<=n; i++) sum += i * (i + 1);

    printf("The sum of the 1*2 + ... + n*(n+1) series = %d\n", sum);

    return 0;
}
