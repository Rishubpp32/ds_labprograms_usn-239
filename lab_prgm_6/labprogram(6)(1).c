#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *insertAtEnd(struct node *head, int value) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL)
        return newNode;
    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    return head;
}

struct node *sortList(struct node *head) {
    if (head == NULL)
        return head;
    int swapped;
    do {
        swapped = 0;
        for (struct node *temp = head; temp->next != NULL; temp = temp->next) {
            if (temp->data > temp->next->data) {
                int t = temp->data;
                temp->data = temp->next->data;
                temp->next->data = t;
                swapped = 1;
            }
        }
    } while (swapped);
    return head;
}

struct node *reverseList(struct node *head) {
    struct node *prev = NULL;
    while (head != NULL) {
        struct node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

struct node *concatenate(struct node *list1, struct node *list2) {
    if (list1 == NULL)
        return list2;
    struct node *temp = list1;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = list2;
    return list1;
}

void display(const char *label, struct node *head) {
    printf("%s: ", label);
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void) {
    struct node *list1 = NULL, *list2 = NULL;
    int a[] = {45, 12, 78, 33};
    int b[] = {90, 5, 61};

    for (int i = 0; i < 4; i++)
        list1 = insertAtEnd(list1, a[i]);
    for (int i = 0; i < 3; i++)
        list2 = insertAtEnd(list2, b[i]);

    display("First list", list1);
    display("Second list", list2);

    list1 = sortList(list1);
    display("First list sorted", list1);

    list1 = reverseList(list1);
    display("First list reversed", list1);

    list1 = concatenate(list1, list2);
    display("After concatenation", list1);
    return 0;
}
