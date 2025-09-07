#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter Array Size: ");
    scanf("%d",&n);
    int A[n];
    printf("Enter array values in Ascending order: ");
    for(int i=0; i<n; i++)
    {
        scanf("%d", &A[i]);
    }
    printf("Array is: ");
    for(int i=0; i<n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\nEnter search value: ");
    int sv;
    scanf("%d", &sv);
    int b=0,e=n-1, m=(b+e)/2;
    for(int j=0; j<n; j++)
    {
        if(A[m]==sv)
        {
            printf("Value Found At index: %d", m);
            break;
        }
        else if(b==e)
        {
            printf("value not found");
            break;
        }
        else if(A[m]>sv)
        {
            e=m-1;
            m=(b+e)/2;
        }
        else
        {
            b=m+1;
            m=(b+e)/2;
        }
    }
}
