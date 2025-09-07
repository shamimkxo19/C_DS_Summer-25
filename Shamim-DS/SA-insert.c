#include <stdio.h>

int main() {
    int A[100];         // Array with enough size
    int n, i, v, j;

    // Input current number of elements and the array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int k = 0; k < n; k++) {
        scanf("%d", &A[k]);
    }

    // Input insert position and value
    printf("Enter the position to insert : ");
    scanf("%d", &i);
    i = i - 1;
    printf("Enter the value to insert: ");
    scanf("%d", &v);

    if (i >= n) {
        A[n] = v;
        n = n + 1;
    } else {
        j = n;
        while (j > i) {
            A[j] = A[j - 1];
            j--;
        }
        A[j] = v;
        n = n + 1;
    }

    // Print updated array
    printf("Updated array:\n");
    for (int k = 0; k < n; k++) {
        printf("%d ", A[k]);
    }
    printf("\n");

    return 0;
}
