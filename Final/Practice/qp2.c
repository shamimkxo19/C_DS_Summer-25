#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,m,iv,f=-1,r=-1,c=0;
    printf("Enter queue size: ");
    scanf("%d", &n);
    int ms = n-1;
    int A[n];

    for(;;)
    {
        printf("\nEnter 1 for enqueue\nEnter 2 for dequeue\nEnter 3 for Output\nEnter any key to exit\n\n");

        if(scanf("%d",&m)!=1)
        {
            break;
        }
        else if(m==1)
        {

            if(c==n)
            {
                printf("Overflow");
            }
            else
            {
             printf("Enter insert Value:");
             scanf("%d", &iv);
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
            printf("Value inserted Successfully...\n");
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
                printf("Deleted Value %d At index %d",A[f],f);
                c--;
                if(c==0)
                {
                    f=r=-1;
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
           if(c==0)
           {
               printf("\nEmpty queue. ");
           }
           else
           {
               int temp = f;

               for(int k=0; k<c; k++)
               {
                   printf("Index %d: %d\n", temp,A[temp]);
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
}
