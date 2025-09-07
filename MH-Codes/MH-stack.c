#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n, Top = -1, m, i, v;
   printf("Enter the size of the stack:\n");
   scanf("%d", &n);
   int A[n], MaxSize = n-1;

   for(;;)
   {
       printf("Enter 1 for Push\nEnter 2 for Pop\nEnter three for output\nEnter any key to exit\n........................................\n");
       scanf("%d",&m);
       if(m==1)
       {
           printf("Enter your insert Value:\n");
           scanf("%d",&v);
           if(Top == MaxSize)
           {
               printf("Overflow\n");
           }
           else
           {
               Top = Top+1;
               A[Top] = v;
               printf("Value is successfully inserted\n");
           }
       }

       else if(m==2)
       {
           if(Top==-1)
           {
               printf("underflow\n");
           }
           else
           {
               A[Top] = NULL;
               printf("%d is Successfully deleted From the Top Of the stack", A[Top]);
               Top = Top-1;
           }
       }
       else if (m == 3)
        {
            if (Top == -1)
            {
                printf("Stack is empty.\n");
            }
            else
            {
                printf("Final stack values are:\n");
                for (i = Top; i >= 0; i--)
                {
                    printf("%d\n", A[i]);
                }
            }
        }
        else
        {
            exit(0);
        }
   }
}
