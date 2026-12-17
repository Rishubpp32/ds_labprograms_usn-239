#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;                    /* stack */
struct node *front = NULL, *rear = NULL;    /* queue */

void push(int value) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("Pushed %d\n", value);
}

void pop(void) {
    if (top == NULL) {
        printf("Stack Underflow: cannot pop\n");
        return;
    }
    struct node *temp = top;
    top = top->next;
    printf("Popped %d\n", temp->data);
    free(temp);
}

void enqueue(int value) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("Enqueued %d\n", value);
}

void dequeue(void) {
    if (front == NULL) {
        printf("Queue Underflow: cannot dequeue\n");
        return;
    }
    struct node *temp = front;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    printf("Dequeued %d\n", temp->data);
    free(temp);
}

void display(const char *label, struct node *start) {
    printf("%s: ", label);
    if (start == NULL) {
        printf("empty\n");
        return;
    }
    while (start != NULL) {
        printf("%d -> ", start->data);
        start = start->next;
    }
    printf("NULL\n");
}

int main(void) {
    push(4);
    push(8);
    push(12);
    display("Stack", top);
    pop();
    pop();
    pop();
    pop();
    display("Stack", top);

    enqueue(101);
    enqueue(202);
    enqueue(303);
    display("Queue", front);
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    display("Queue", front);
    return 0;
}
