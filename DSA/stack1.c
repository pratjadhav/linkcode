#include <stdio.h>

#define MAX 5
int stack[MAX];
int top = -1;

void push();
void pop();
void display();

int main() {
    int ch, ct;

    do {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }

        printf("\nDo you want to continue? (1 = Yes, 0 = No): ");
        scanf("%d", &ct);

    } while (ct == 1);

    return 0;
}

void push() {
    int n;
    if (top == MAX - 1) {
        printf("Stack is full (Overflow)!");
    } else {
        printf("Enter value to push: ");
        scanf("%d", &n);
        top++;
        stack[top] = n;
        printf("%d pushed into stack.\n", n);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack is empty (Underflow)!");
    } else {
        int temp = stack[top];
        printf("%d popped from stack.\n", temp);
        top--;
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty!");
    } else {
        printf("Stack elements (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}