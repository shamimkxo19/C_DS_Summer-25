#include <stdio.h>
#include <stdlib.h>

typedef struct shamim
{
    int value;
    struct shamim *next;
} node;

node *h, *p, *q;

int main()
{
    int iv;
    h=NULL;
    q=NULL;
    p=NULL;

    for(;;)
    {
        printf("\nEnter your Value (-99 to break and insert value in the middle): ");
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

        while(ptr != NULL)
        {
            printf("%d ", ptr->value);
            ptr = ptr->next;
        }

    }
    printf("Enter insert value: ");
    int nv;
    scanf("%d",&nv);
    node *x = (node*)malloc(sizeof(node));

    x->value = nv;

    printf("Enter the value you want to insert after: ");
    int sv;
    scanf("%d",&sv);

    node *ptr = h;
    while(ptr!=NULL && ptr->value != sv)
    {
        ptr=ptr->next;
    }



    node* temp = ptr->next;
    ptr->next = x;
    x->next = temp;


    printf ("After insertion The new Linked_List: ");
    ptr = h;

    while(ptr != NULL)
    {
        printf("%d ", ptr->value);
        ptr = ptr->next;
    }
    return 0;
}

