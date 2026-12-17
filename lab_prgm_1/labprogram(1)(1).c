#include <stdio.h>
#define MAX 4

int stack[MAX];
int top = -1;

void push(int x) {
    if (top == MAX - 1) {
        printf("Stack Overflow: cannot push %d\n", x);
        return;
    }
    stack[++top] = x;
    printf("Pushed %d\n", x);
}

void pop(void) {
    if (top == -1) {
        printf("Stack Underflow: cannot pop\n");
        return;
    }
    printf("Popped %d\n", stack[top]);
    top--;
}

void display(void) {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Top -> ");
    for (int i = top; i >= 0; i--)
        printf("[%d] ", stack[i]);
    printf("<- Bottom\n");
}

int main(void) {
    push(7);
    push(14);
    push(21);
    push(28);
    push(35);
    display();
    pop();
    pop();
    display();
    pop();
    pop();
    pop();
    display();
    return 0;
}
