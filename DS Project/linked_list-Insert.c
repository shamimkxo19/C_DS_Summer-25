#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void insertMiddle(Node** head, int inValue, int sValue) {
    Node* PTR = (Node*)malloc(sizeof(Node));
    PTR->data = inValue;
    PTR->next = NULL;

    Node* PTR1 = *head;

    while (PTR1 != NULL && PTR1->data != sValue) {
        PTR1 = PTR1->next;
    }

    if (PTR1 != NULL) {
        Node* TEMP = PTR1->next;
        PTR1->next = PTR;
        PTR->next = TEMP;
    } else {
        printf("Value %d not found in the list.\n", sValue);
        free(PTR);
    }
}

void printList(Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void add(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

int main() {
    Node* Head = NULL;

    add(&Head, 12);
    add(&Head, 20);
    add(&Head, 44);
    add(&Head, 03);

    printf("Before insertion:\n");
    printList(Head);

    insertMiddle(&Head, 192, 44);

    printf("After insertion:\n");
    printList(Head);

    return 0;
}
