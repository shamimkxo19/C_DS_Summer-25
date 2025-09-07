#include <stdio.h>

int main() {
    int n1, n2;

    printf("Enter the size of first sorted array (descending order): ");
    scanf("%d", &n1);

    int arr1[n1];
    printf("Enter %d elements for first sorted array (in descending order):\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the size of second sorted array (descending order): ");
    scanf("%d", &n2);

    int arr2[n2];
    printf("Enter %d elements for second sorted array (in descending order):\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    int sortedMerge[n1 + n2];
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] > arr2[j]) {  // Changed '<' to '>' for descending order
            sortedMerge[k++] = arr1[i++];
        } else {
            sortedMerge[k++] = arr2[j++];
        }
    }

    while (i < n1) {
        sortedMerge[k++] = arr1[i++];
    }
    while (j < n2) {
        sortedMerge[k++] = arr2[j++];
    }

    printf("Merged and sorted array (descending order):\n");
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", sortedMerge[i]);
    }
    printf("\n");

    return 0;
}