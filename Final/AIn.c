#include <stdio.h>

int main()
{
    int n;

    printf("Enter Array Size:");
    scanf("%d", &n);
    if(n==0)
    {
        printf("Empty Array\n");
    }
    else
    {
        int A[n+1];
        printf("Enter values:");
        for(int m=0; m<n; m++)
        {
            scanf("%d",&A[m]);
        }
        printf("The array is :");
        for(int m=0; m<n; m++)
        {
            printf("%d ",A[m]);
        }
        int i;
        printf("\nEnter the position you want to insert:");
        scanf("%d",&i);

        for(int j=n; j>i;j--)
        {
            A[j]=A[j-1];
        }

        printf("Enter your insert Value:");
        int iv;
        scanf("%d", &iv);
        A[i] = iv;

        printf("After insertion the array is:");
        for(int m=0; m<n+1; m++)
        {
            printf("%d ",A[m]);
        }
    }
    return 0;
}

