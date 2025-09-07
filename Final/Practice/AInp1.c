#include <stdio.h>

int main()
{
    int i,n,j;
    printf("Enter array size: ");
    scanf("%d",&n);
    if(n==0)
    {
        printf("Empty Array");
    }

    else
    {
        int A[n+1];
        printf("\nEnter Array Values: ");

        for(int m=0;m<n;m++)
        {
            scanf("%d",&A[m]);
        }
        printf("Array is: ");

        for(int m=0;m<n;m++)
        {
            printf("%d ",A[m]);
        }

        printf("\nEnter insert position: ");
        scanf("%d",&i);
        i=i-1;
        for(int j=n; j>i; j--)
        {
            A[j]=A[j-1];
        }
        int iv;
        printf("\nEnter insert value: ");
        scanf("%d",&iv);

        A[i]=iv;

        printf("\nAfter insertion the array is:");
        for(int m=0; m<n+1; m++)
        {
            printf("%d ",A[m]);
        }

    }
}
