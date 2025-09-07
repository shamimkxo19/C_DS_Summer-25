#include <stdio.h>

int main() {
    int arr[] = {50, 100, 90, 40, 200, 170, 36, 42, 56, 160, 120, 130};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, max_idx, temp;

    for (i = 0; i < n - 1; i++) {
        max_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] > arr[max_idx]) {
                max_idx = j;
            }
        }
        if (max_idx != i) {
            temp = arr[i];
            arr[i] = arr[max_idx];
            arr[max_idx] = temp;
        }
    }

    printf("Sorted array in descending order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
