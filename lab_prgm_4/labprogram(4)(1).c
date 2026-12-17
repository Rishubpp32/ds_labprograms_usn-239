#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *createNode(int value) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void insertAtBeginning(int value) {
    struct node *newNode = createNode(value);
    newNode->next = head;
    head = newNode;
}

void insertAtEnd(int value) {
    struct node *newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void insertAtPosition(int value, int pos) {
    if (pos <= 1) {
        insertAtBeginning(value);
        return;
    }
    struct node *temp = head;
    int count = 1;
    while (temp != NULL && count < pos - 1) {
        temp = temp->next;
        count++;
    }
    if (temp == NULL) {
        printf("Position %d is out of range\n", pos);
        return;
    }
    struct node *newNode = createNode(value);
    newNode->next = temp->next;
    temp->next = newNode;
}

void display(void) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(void) {
    insertAtEnd(8);
    display();
    insertAtEnd(16);
    display();
    insertAtBeginning(2);
    display();
    insertAtPosition(12, 3);
    display();
    insertAtPosition(99, 10);
    insertAtEnd(24);
    display();
    return 0;
}
