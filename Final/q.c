
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,n,iv,f=-1,r=-1,c=0;
    printf("Enter queue Size: ");
    scanf("%d",&n);
    int A[n];
    int ms=n-1;

    while(1)
    {
        printf("\nEnter 1 for Enqueue.\nEnter 2 for Dequeue\nEnter 3 for output\nEnter any key to Exit\n");
        if(scanf("%d",&m)!=1)
        {
            break;
        }
        if(m==1)
        {
            if(c==n)
            {
                printf("OverFlow");
            }
            else
            {
                printf("Enter insert value: ");
                scanf("%d",&iv);

                if(r==-1)
                {
                    r=f=0;
                }
                else if(r==ms)
                {
                    r=0;
                }
                else
                {
                    r++;
                }
                A[r]=iv;
                c++;
                printf("insert successfull...");
            }
        }

        else if(m==2)
        {
            if(c==0)
            {
                printf("Underflow");
            }
            else
            {
                printf("Deleted value %d at index %d",A[f],f);
                 c--;
                 if(c==0)
                 {
                     r=f=-1;
                 }
                 if(f==ms)
                 {
                     f=0;
                 }
                 else
                 {
                     f++;
                 }
            }
        }
        else if(m==3)
        {
            if(c==0)
            {
                printf("Empty Queue");

            }
            else
            {
                int temp=f;
                for(int y=0; y<c; y++)
                {
                    printf("Index %d: %d\n", temp,A[temp]);
                    if(temp == ms)
                    {
                        temp = 0;
                    }
                    else
                    {
                        temp++;
                    }
                }
            }
        }
        else
        {
            printf("Exiting....\n");
            break;
        }

    }
    return 0;
}
