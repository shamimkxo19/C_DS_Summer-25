#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i;
    printf("Enter array size: ");
    scanf("%d",&n);
    int A[n];
    printf("Enter array values: ");
    for(i = 0; i<n; i++)
    {
        scanf("%d",&A[i]);
    }

    printf("Array is: ");
    for(i = 0; i<n; i++)
    {
       printf("%d ",A[i]);
    }
    printf("Enter search value: ");
    int sv;
    scanf("%d", &sv);
    int b=0,e=n-1,m=(b+e)/2;
    for(i = 0; i<n; i++)
    {
        if(A[m]==sv)
        {
            printf("value found");
            break;
        }
        else if(b==e)
        {
            printf("Value not found");
            break;
        }
        else if(A[m]>sv)
        {
            e = m-1;
            m= (b+e)/2;
        }
        else
        {
            b=m+1;
            m=(b+e)/2;
        }
    }
    return 0;
}
