#include <stdio.h>
#include <stdlib.h>

typedef struct shamim
{
    int value;
    struct shamim *next;
}node;

node *h=NULL, *p=NULL, *q=NULL;

int main()
{
    int iv;
    for(;;)
    {
        printf("Enter Insert Value(-99 to break and insert last)");
        scanf("%d", &iv);

        if(iv==-99)
        {
            break;
        }
        p = (node*)malloc(sizeof(node));
        p->value = iv;

        if(h==NULL)
        {
            h=p;
            p->next = h;
            q=p;
        }

        else
        {
            p->next = h;
            q->next = p;
            q=p;
        }

        node *ptr = h;
        do
        {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }while(ptr!=h);

        printf("%d\n", q->next->value);

    }
    printf("Enter new value to insert at last:");
    int nv;
    scanf("%d", &nv);

    node *ptr1=h;

    do
    {
        ptr1 = ptr1->next;
    }while(ptr1->next!=h);

    node *x = (node*)malloc(sizeof(node));
    x->value = nv;

    x->next=ptr1->next;
    ptr1->next = x;
    q=x;

    node *ptr = h;
        do
        {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }while(ptr!=h);

        printf("%d\n", q->next->value);
}
