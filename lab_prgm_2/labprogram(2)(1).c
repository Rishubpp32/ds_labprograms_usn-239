#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch) {
    stack[++top] = ch;
}

char pop(void) {
    return stack[top--];
}

char peek(void) {
    return stack[top];
}

int precedence(char op) {
    switch (op) {
        case '*':
        case '/':
            return 2;
        case '+':
        case '-':
            return 1;
        default:
            return 0;
    }
}

int main(void) {
    char infix[MAX], postfix[MAX];
    int k = 0;

    printf("Infix expression: ");
    scanf("%s", infix);

    int len = strlen(infix);
    for (int i = 0; i < len; i++) {
        char ch = infix[i];
        if (isalnum((unsigned char)ch)) {
            postfix[k++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            while (top != -1 && peek() != '(')
                postfix[k++] = pop();
            if (top != -1)
                pop();
        } else {
            while (top != -1 && precedence(peek()) >= precedence(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    while (top != -1)
        postfix[k++] = pop();
    postfix[k] = '\0';

    printf("Postfix expression: %s\n", postfix);
    return 0;
}
