#include <stdio.h>
#include <stdlib.h>

typedef struct shamim
{
    int value;
    struct shamim *next;
} node;

node *p, *q, *h;
node *p1, *q1, *h1;

int main()
{
    int iv;
    p=q=h=NULL;
    p1=q1=h1=NULL;

    for(;;)
    {
        printf("\nEnter Insert Value(-99 to break and enter create second Linked List): ");
        scanf("%d",&iv);

        if(iv==-99)
        {
            break;
        }
        p=(node*)malloc(sizeof(node));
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
        printf("Linked List 1: ");
        node *ptr=h;
        while(ptr!=NULL)
        {
            printf("%d ",ptr->value);
            ptr=ptr->next;
        }
    }

    //Linked List 2 -----------------------------------------

    for(;;)
    {
        printf("\nEnter Insert Value(-99 to break and merge Linked List): ");
        scanf("%d",&iv);

        if(iv==-99)
        {
            break;
        }
        p1=(node*)malloc(sizeof(node));
        p1->value = iv;
        p1->next = NULL;
        if(h1==NULL)
        {
            h1=p1;
            q1=p1;
        }
        else
        {
            q1->next = p1;
            q1=p1;
        }
        printf("Linked List 2: ");
        node *ptr=h1;
        while(ptr!=NULL)
        {
            printf("%d ",ptr->value);
            ptr=ptr->next;
        }
    }

    node *ptr = h;
    while(ptr->next!=NULL)
    {
        ptr = ptr->next;
    }

    ptr->next = h1;

    printf("Merged Linked List 2: ");
    ptr=h;

    while(ptr!=NULL)
    {
        printf("%d ",ptr->value);
        ptr=ptr->next;
    }

}

