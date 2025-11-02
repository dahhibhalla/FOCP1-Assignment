#include <stdio.h>

int main() {
    int n, i, found = 0;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter the scores:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Linear search for first occurrence of 99
    for (i = 0; i < n; i++) {
        if (arr[i] == 99) {
            printf("The first occurrence of score 99 is at position %d.\n", i + 1);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Score 99 not found in the array.\n");

    return 0;
}