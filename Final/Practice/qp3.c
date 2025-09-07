#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,n,iv,f=-1,r=-1,c=0;
    printf("Enter Queue Size: ");
    scanf("%d",&n);
    int A[n];
    int ms = n-1;
    for(;;)
    {
        printf("\nEnter 1 for enqueue\nEnter 2 for dequeue\nEnter 3 for output\nPress any key to exit\n ");
        if(scanf("%d",&m)!=1)
        {
            break;
        }

        if(m==1)
        {
            if(c==n)
            {
                printf("Overflow");
            }
            else
            {
                printf("Enter insert Value: ");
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
                printf("Value insertion successfull...");
            }
        }
        else if(m==2)
        {

            if(c==0)
            {
                printf("UnderFlow");
            }
            else
            {
                printf("Deleted Value %d at Index %d",A[f],f);
                c--;
                if(c==0)
                {
                    r=f=-1;
                }
                else if(f==ms)
                {
                    f=0;
                }
                else
                {
                    f++;
                }
            }
        }
        else if(m == 3)
        {
            if(c==0)
            {
                printf("Empty Queue");

            }
            else
            {
                int temp = f;
                for(int y=0; y<c; y++)
                {
                    printf("Index %d: %d\n",A[temp], temp);
                    if(temp==ms)
                    {
                        temp=0;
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
            printf("Exiting...");
            break;
        }
    }
    return 0;
}

