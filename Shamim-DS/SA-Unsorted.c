#include <stdio.h>

void sortDescending(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {  // Swap if current element is smaller
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n1, n2;

    printf("Enter the size of first array: ");
    scanf("%d", &n1);

    int arr1[n1];
    printf("Enter %d elements for first array (any order):\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the size of second array: ");
    scanf("%d", &n2);

    int arr2[n2];
    printf("Enter %d elements for second array (any order):\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    // Sort both arrays in descending order
    sortDescending(arr1, n1);
    sortDescending(arr2, n2);

    int sortedMerge[n1 + n2];
    int i = 0, j = 0, k = 0;

    // Merge in descending order
    while (i < n1 && j < n2) {
        if (arr1[i] > arr2[j]) {
            sortedMerge[k++] = arr1[i++];
        } else {
            sortedMerge[k++] = arr2[j++];
        }
    }

    // Copy remaining elements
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