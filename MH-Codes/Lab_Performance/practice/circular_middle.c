#include <stdio.h>
#include <stdlib.h>

typedef struct student
{
    int value;
    struct student *next;
}node;

node *h=NULL, *p=NULL, *q=NULL;

int main()
{
    int InValue;
    for(;;)
    {
        printf("Enter value of linked list(-99 to exit and insert value in the middle):");
        scanf("%d", &InValue);

        if (InValue == -99)
        {
            break;
        }
        

        p=(node*)malloc(sizeof(node));
        p->value=InValue;

        if(h==NULL)
        {
            h = p;
            p->next = h;
            q = p;
        }
        else
        {
            p->next = h;
            q->next =p;
            q=p;
        }

        node *ptr = h;
        do
        {
            printf("%d->",ptr->value);
            ptr = ptr->next;
        } while (ptr!=h);
        printf("(head)\n");
        
    

    }

    int searchVal,nv;
    printf("Enter Search value:");
    scanf("%d", &searchVal);
    printf("Enter new value:");
    scanf("%d", &nv);
    
    node *ptr1 = h;
    do
    {
        if(ptr1->value == searchVal)
        {
            node *x = (node*)malloc(sizeof(node));

            x->value = nv;
            x->next = ptr1->next;
            ptr1->next = x;
        }
        ptr1 = ptr1->next;
    } while (ptr1!=h);

    node *ptr = h;
        do
        {
            printf("%d->",ptr->value);
            ptr = ptr->next;
        } while (ptr!=h);
        printf("(head)\n");
    
}
