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
    return 0;
}
