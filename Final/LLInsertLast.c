#include <stdio.h>
#include <stdlib.h>

typedef struct shamim
{
    int value;
    struct shamim *next;
} node;

node *p, *q, *h;

int main()
{
    int iv;
    p=NULL;
    h=NULL;
    q=NULL;

    for(;;)
    {
        printf("\nEnter value(-99 to break and Insert Last): ");
        scanf("%d", &iv);

        if(iv==-99)
        {
            break;
        }
        p = (node*)malloc(sizeof(node));

        p->value = iv;
        p->next = NULL;

        if(h==NULL)
        {
            h=p;
            q=p;
        }
        else
        {
            q->next = p;
            q=p;
        }
        printf("Linked List: ");
        node *ptr=h;
        while(ptr!=NULL)
        {
            printf("%d ", ptr->value);
            ptr=ptr->next;
        }
    }
    int nv;
    printf("Enter New Value to Insert Last: ");
    scanf("%d",&nv);

    node *x = (node*)malloc(sizeof(node));
    x->value = nv;
    x->next =NULL;

    node *ptr = h;
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    ptr->next=x;

    printf("After insertion Linked List: ");
        ptr=h;
        while(ptr!=NULL)
        {
            printf("%d ", ptr->value);
            ptr=ptr->next;
        }

    return 0;
}
