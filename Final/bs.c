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
        for(int i=0; i<n; i++)
        {
            scanf("%d",&A[i]);
        }
        printf("The array is :");
        for(int i=0; i<n; i++)
        {
            printf("%d ",A[i]);
        }
        printf("\n");
        int sv;
        printf("Enter Search Value:");
        scanf("%d", &sv);

        int B=0, E=n-1, M=(B+E)/2;
        for(int i=0; i<n; i++)
        {
            if(A[M]== sv)
            {
                printf("Value Found at index: %d",M);
                break;
            }
            else if(B==E)
            {
                printf("Value not found");
                break;
            }
            else if(A[M]>sv)
            {
                E=M-1;
                M=(B+E)/2;
            }
            else
            {
                B=M+1;
                M=(B+E)/2;
            }
        }
    }

    return 0;
}
