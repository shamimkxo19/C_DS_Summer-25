#include<stdio.h>

int main()
{
    int n, sv, i, found = 0;

    printf("Enter the number of elements of array\n");
    scanf("%d", &n);
    int A[n];

    printf("Enter the values\n");
    for(i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Enter the search value\n");
    scanf("%d", &sv);

    if(n == 0)
        printf("Searching is not possible\n");
    else
    {
        for(i = 0; i < n; i++)
        {
            if(A[i] == sv)
            {
                found = 1;
                break;
            }
        }
        if(found == 0)
            printf("Value is not found\n");
        else
            printf("Value is found and position %d\n", i);
    }

    return 0;
}
