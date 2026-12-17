#include <stdio.h>
#define MAX 4

int cqueue[MAX];
int front = -1, rear = -1;

int isFull(void) {
    return (rear + 1) % MAX == front;
}

int isEmpty(void) {
    return front == -1;
}

void enqueue(int x) {
    if (isFull()) {
        printf("Circular Queue Overflow: cannot insert %d\n", x);
        return;
    }
    if (isEmpty())
        front = 0;
    rear = (rear + 1) % MAX;
    cqueue[rear] = x;
    printf("Inserted %d\n", x);
}

void dequeue(void) {
    if (isEmpty()) {
        printf("Circular Queue Underflow: cannot delete\n");
        return;
    }
    printf("Deleted %d\n", cqueue[front]);
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

void display(void) {
    if (isEmpty()) {
        printf("Circular Queue is empty\n");
        return;
    }
    printf("Front -> ");
    int i = front;
    while (1) {
        printf("[%d] ", cqueue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("<- Rear\n");
}

int main(void) {
    enqueue(11);
    enqueue(22);
    enqueue(33);
    enqueue(44);
    enqueue(55);
    display();
    dequeue();
    dequeue();
    enqueue(66);
    enqueue(77);
    display();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    display();
    return 0;
}
