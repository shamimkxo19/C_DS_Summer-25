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
        printf("Enter your Value (-99 to Break and Insert at First Position): ");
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

    int nv;
    printf("Enter new value to insert at first: ");
    scanf("%d", &nv);

    node *x = (node *)malloc(sizeof(node));
    x->value = nv;
    x->next = h;
    h = x;

    printf("After insertion the list is: ");
    node *ptr = h;
    while (ptr != NULL)
    {
        printf("%d->", ptr->value);
        ptr = ptr->next;
    }

    printf("NULL\n\n");

    return 0;
}
