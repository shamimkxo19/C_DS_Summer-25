#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    struct Node* newNode;
    struct Node* last;
    struct Node* head1 = NULL;
    struct Node* head2 = NULL;
    
    int values[] = {12, 20, 8, 44, 3};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        newNode = (struct Node*) malloc(sizeof(struct Node));
        newNode->data = values[i];
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            last = head;
            while (last->next != NULL)
                last = last->next;
            last->next = newNode;
        }
    }

    printf("Original list:\n");
    printList(head);

    struct Node* current = head;
    while (current != NULL) {
        struct Node* nextNode = current->next;
        current->next = NULL;

        if (current->data > 10 && current->data % 4 == 0) {
            if (head1 == NULL) {
                head1 = current;
            } else {
                struct Node* last1 = head1;
                while (last1->next != NULL)
                    last1 = last1->next;
                last1->next = current;
            }
        } else {
            if (head2 == NULL) {
                head2 = current;
            } else {
                struct Node* last2 = head2;
                while (last2->next != NULL)
                    last2 = last2->next;
                last2->next = current;
            }
        }

        current = nextNode;
    }

    printf("List 1 (data > 10 and divisible by 4):\n");
    printList(head1);

    printf("List 2 (others):\n");
    printList(head2);

    return 0;
}
