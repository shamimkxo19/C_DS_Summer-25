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
        int A[n];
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
        printf("\nEnter the position you want to delete:");
        scanf("%d",&i);

        for(int j=i; j<n-1;j++)
        {
            A[j]=A[j+1];
        }

        printf("After deletion the array is:");
        for(int m=0; m<n-1; m++)
        {
            printf("%d ",A[m]);
        }
    }
    return 0;
}
