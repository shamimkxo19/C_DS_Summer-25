#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,m,iv,c=0,f=-1,r=-1;
    printf("Enter queue size:");
    scanf("%d", &n);
    int ms = n-1;
    int A[n];
    while(1)
    {
        printf("\nEnter 1 for Enqueue\nEnter 2 for dequeue\nEnter 3 for output\nEnter any key to exit\n");

        if(scanf("%d",&m) != 1)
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
                printf("Enter insert Value");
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
                A[r] = iv;
                c++;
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

                if(c == 0)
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
        else if(m==3)
        {
            if(c == 0)
            {
                printf("Empty queue\n");

            }
            else
            {
                int temp = f;
                for(int i=0; i<c; i++)
                {
                    printf("Index %d : %d\n",temp,A[temp] );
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
            printf("Exiting....");
            break;
        }
    }
    return 0;
}
