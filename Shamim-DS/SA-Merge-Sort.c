#include <stdio.h>

int main() {
    int m, n;

    // Input sizes
    printf("Enter size of first array (m): ");
    scanf("%d", &m);
    printf("Enter size of second array (n): ");
    scanf("%d", &n);

    int a[m], b[n], merged[m + n];

    // Input elements of first array
    printf("Enter %d elements of first array:\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &a[i]);
    }

    // Input elements of second array
    printf("Enter %d elements of second array:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    // Merge arrays into merged[]
    for (int i = 0; i < m; i++) {
        merged[i] = a[i];
    }
    for (int i = 0; i < n; i++) {
        merged[m + i] = b[i];
    }

    int s = m + n;  // Total merged array size

    // Bubble sort (ascending order)
    for (int i = 0; i < s - 1; i++) {
        for (int j = 0; j < s - 1 - i; j++) {
            if (merged[j] > merged[j + 1]) {  // '>' for ascending
                int temp = merged[j];
                merged[j] = merged[j + 1];
                merged[j + 1] = temp;
            }
        }
    }

    // Output the sorted merged array (ascending)
    printf("Sorted merged array (ascending): ");
    for (int i = 0; i < s; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
