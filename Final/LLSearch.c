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
        printf("\nEnter your Value (-99 to break and search value): ");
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
    printf("Enter Your Search Value: ");
    int sv;
    scanf("%d", &sv);
    int value_found = 0;

    node *ptr =h;
    while(ptr!=NULL )
    {
        if(ptr->value==sv)
        {
            value_found=1;
            break;
        }
        ptr=ptr->next;
    }
    if(value_found==1)
    {
        printf("Value Found");
    }
    else
    {
        printf("Value not found");
    }

    return 0;
}

