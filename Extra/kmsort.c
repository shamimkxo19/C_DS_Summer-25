#include<stdio.h>
int main()
{
    int n1,n2,i,j,k,q,temp;
    printf("Enter first array size:");
    scanf("%d",&n1);
    int a[n1];
    printf("Enter first array values: ");
    for(i=0;i<n1;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter second array size:");
    scanf("%d",&n2);
    int b[n2],c[n1+n2];
    printf("Enter second array values: ");
    for(j=0;j<n2;j++)
    {
        scanf("%d",&b[j]);
    }
    for(k=0;k<n1;k++)
    {
        c[k]=a[k];
    }
    for(q=0;q<n2;q++)
    {
        c[k]=b[q];
        k++;
    }
    printf("Merge array is: ");
    for(i=0;i<n1+n2;i++)
    {
        printf("%d ",c[i]);
    }
    for(i=0;i<n1+n2;i++)
    {
        for(j=0;j<(n1+n2)-1;j++)
        {
            if(c[j]>c[j+1])
            {
                temp=c[j];
                c[j]=c[j+1];
                c[j+1]=temp;
            }
        }
    }
    printf("\nAfter sorting array is: ");

    for(i=0;i<n1+n2;i++)
    {
        printf("%d ",c[i]);
    }

    return 0;
}
