#include <stdio.h>

int main() {
    int i, j, m, p;

    printf("Enter the number of element of array B\n");
    scanf("%d", &m);

    printf("Enter the number of element of array C\n");
    scanf("%d", &p);

    int B[m], C[p], A[m + p];

    printf("Enter the value of array B\n");
    for(i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    printf("Enter the value of array C\n");
    for(j = 0; j < p; j++) {
        scanf("%d", &C[j]);
    }

    printf("After Merge, the values are\n");

    for(j = 0; j < m; j++) {
        A[j] = B[j];
    }

    for(i = 0; i < p; i++) {
        A[j] = C[i];
        j++;
    }

    for(i = 0; i < m + p; i++) {
        printf("%d\n", A[i]);
    }

    return 0;
}
