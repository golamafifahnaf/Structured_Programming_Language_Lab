#include <stdio.h>

int main() {
    int n;

    printf("Enter the size of Array: ");
    scanf("%d", &n);

    int arr[n];
    int minimum_element = arr[0];

    printf("Enter %d elements: ", n);
    for(int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] < minimum_element) minimum_element = arr[i];
    }

    printf("Minimum element = %d\n", minimum_element);

    return 0;
}
