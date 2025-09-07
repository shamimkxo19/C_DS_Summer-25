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

    for(;;)
    {
        printf("Enter Your Value (-99 to break and insert at middle position):");

        scanf("%d", &InValue);

        if(InValue == -99)
        {
            break;
        }

        p = (node*)malloc(sizeof(node));

        p->value = InValue;

        p->next = NULL;

        if(h==NULL){
            h = p;
            q = p;
        }
        else
        {
            q->next = p;

            q = p;
        }

        node *ptr = h;

        while(ptr!=NULL)
        {
            printf("%d->", ptr->value);
            ptr = ptr->next;
    
        }
        printf("NULL\n\n");

    }

    int searchVal;
    printf("Enter value to search for insertion after:");
    scanf("%d", &searchVal);

    int nv;
    printf("Enter new value to insert in the middle: ");
    scanf("%d", &nv);

    node *ptr = h;
   while(ptr != NULL && ptr->value != searchVal)
  {
  ptr = ptr->next;  
  }

    if(ptr==NULL){
        printf("%d Value not found", searchVal);
    }

    else
    {
        node *x = (node*)malloc(sizeof(node));
        x-> value = nv;

        x->next = ptr->next;
        ptr->next = x;


    }

    printf("After insertion the list is: ");
    ptr = h;
    while (ptr != NULL) {
        printf("%d->", ptr->value);
        ptr = ptr->next;
    }
    printf("NULL\n\n");


    return 0;
   
}