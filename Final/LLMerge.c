#include <stdio.h>
#include <stdlib.h>

typedef struct shamim
{
    int value;
    struct shamim *next;
} node;

node *h, *p, *q;
node *h1,*p1,*q1;

int main()
{
    int iv;
    h=NULL;
    q=NULL;
    p=NULL;

    for(;;)
    {
        printf("\nEnter your Value (-99 to break and Create second Linked_List): ");
        scanf("%d", &iv);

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
            q->next=p;
            q=p;
        }

        node *ptr = h;
        printf("Linked_list 1: ");
        while(ptr != NULL)
        {
            printf("%d ", ptr->value);
            ptr = ptr->next;
        }

    }

    int iv1;
    h1=NULL;
    q1=NULL;
    p1=NULL;

    for(;;)
    {
        printf("\nEnter your Value (-99 to break and Merge): ");
        scanf("%d", &iv1);

        if(iv1==-99)
        {
            break;
        }

        p1=(node*)malloc(sizeof(node));

        p1->value = iv1;

        p1->next = NULL;

        if(h1==NULL)
        {
            h1=p1;
            q1=p1;
        }
        else
        {
            q1->next=p1;
            q1=p1;
        }

        node *ptr = h1;
        printf("Linked_list 2: ");
        while(ptr != NULL)
        {
            printf("%d ", ptr->value);
            ptr = ptr->next;
        }

    }

    node* ptr = h;
    while(ptr->next!=NULL)
    {
        ptr = ptr->next;
    }

    ptr->next=h1;

    ptr = h;
    printf("Merged Linked_list : ");
        while(ptr != NULL)
        {
            printf("%d ", ptr->value);
            ptr = ptr->next;
        }

    return 0;
}
