#include <stdio.h>
#include <stdlib.h>

typedef struct student {
    int value;
    struct student *next;
} node;

node *h, *p, *q;

int main() {
    int InValue;
    h = NULL;
    q = NULL;

    for (;;) {
        printf("Enter your Value (-99 to Break): ");
        scanf("%d", &InValue);

        if (InValue == -99) {
            break;
        }

        p = (node*)malloc(sizeof(node));

        p->value = InValue;
        p->next = NULL;

        if (h == NULL) {
            h = p;
            q = p;
        } else {
            q->next = p;
            q = p;
        }

        // Print the current list
        node *ptr = h;
        while (ptr != NULL) {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }
        printf("NULL\n");
    }

    int pos;
    printf("Enter The Position You Wanna Spit After: \n");
    scanf("%d", &pos);

    node *h1, *h2;

    node *ptr = h;
    int i =1;

    while(i!=pos)
    {
        i = i+1;
        ptr = ptr->next;
    }
      h1 = h;
      h2 = ptr->next;
      ptr->next = NULL;

      printf("List 1:     ");
        ptr = h1;
        while (ptr != NULL) {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }
        printf("NULL\n\n");


    printf("List 2:     ");
        ptr = h2;
        while (ptr != NULL) {
            printf("%d->", ptr->value);
            ptr = ptr->next;
        }
        printf("NULL\n");


    return 0;
}
