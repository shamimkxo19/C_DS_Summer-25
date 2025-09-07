#include <stdio.h>
#include <stdlib.h>

typedef struct student
{
    int value;
    struct student *next;
} node;

node *h = NULL, *p = NULL, *q = NULL;

int main()
{
    int InValue;

    for (;;)
    {
        printf("Enter Your Value (-99 to break and insert at First position):");

        scanf("%d", &InValue);

        if (InValue == -99)
        {
            break;
        }

        p = (node *)malloc(sizeof(node));

        p->value = InValue;

        p->next = NULL;

        if (h == NULL)
        {
            h = p;
            q = p;
        }
        else
        {
            q->next = p;

            q = p;
        }

        node *ptr = h;

        while (ptr != NULL)
        {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }
        printf("NULL\n\n");
    }

    printf("Enter The new value:");
    int nv;
    scanf("%d", &nv);

    node *x = (node *)malloc(sizeof(node));

    x->value = nv;
    x->next = h;
    h = x;
    node *ptr = h;

    while (ptr != NULL)
    {
        printf("%d->", ptr->value);
        ptr = ptr->next;
    }
    printf("NULL\n\n");
}