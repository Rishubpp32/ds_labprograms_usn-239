#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertAtEnd(int value) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void deleteAtBeginning(void) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    printf("Deleted first element %d\n", temp->data);
    free(temp);
}

void deleteAtEnd(void) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted last element %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    struct node *temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;
    printf("Deleted last element %d\n", temp->next->data);
    free(temp->next);
    temp->next = NULL;
}

void deleteByValue(int key) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->data == key) {
        struct node *temp = head;
        head = head->next;
        free(temp);
        printf("Deleted element %d\n", key);
        return;
    }
    struct node *temp = head;
    while (temp->next != NULL && temp->next->data != key)
        temp = temp->next;
    if (temp->next == NULL) {
        printf("Element %d not found\n", key);
        return;
    }
    struct node *del = temp->next;
    temp->next = del->next;
    free(del);
    printf("Deleted element %d\n", key);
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
    int values[] = {3, 6, 9, 12, 15, 18};
    for (int i = 0; i < 6; i++)
        insertAtEnd(values[i]);
    display();
    deleteAtBeginning();
    display();
    deleteByValue(12);
    display();
    deleteByValue(100);
    deleteAtEnd();
    display();
    return 0;
}
