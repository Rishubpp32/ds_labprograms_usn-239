#include <stdio.h>
#define MAX 4

int queue[MAX];
int front = 0, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue Overflow: cannot insert %d\n", x);
        return;
    }
    queue[++rear] = x;
    printf("Inserted %d\n", x);
}

void dequeue(void) {
    if (front > rear) {
        printf("Queue Underflow: cannot delete\n");
        return;
    }
    printf("Deleted %d\n", queue[front++]);
}

void display(void) {
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Front -> ");
    for (int i = front; i <= rear; i++)
        printf("[%d] ", queue[i]);
    printf("<- Rear\n");
}

int main(void) {
    enqueue(5);
    enqueue(15);
    enqueue(25);
    enqueue(35);
    enqueue(45);
    display();
    dequeue();
    dequeue();
    display();
    dequeue();
    dequeue();
    dequeue();
    display();
    return 0;
}
