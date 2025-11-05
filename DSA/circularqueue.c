#include <stdio.h>
#define MAX 5

int items[MAX];
int front = -1, rear = -1;

int isFull() {
    if ((front == 0 && rear == MAX - 1) || (front == rear + 1))
    {
        return 1;
    }
        return 0;
}

int isEmpty() {
    if (front == -1)
    {
        return 1;
    }
    return 0;
}

void enqueue(int n) {
    if (isFull()) {
        printf("Queue is full.\n");
        return;
    }else {
    if (front == -1) {
        front = 0;
    }
    rear = (rear + 1) % MAX;
    items[rear] = n;
    printf("Inserted %d\n", n);
}
}

void dequeue() {
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }else {
        printf("Deleted %d\n", items[front]);
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
    }
}

void display() {
    int i;
    if (isEmpty()) {
        printf("Queue is empty.\n");
    }else {
        printf("Queue elements: \n");
        for (i = front; i != rear; i = (i + 1) % MAX) {
            printf("%d ", items[i]);
        }
        printf("%d\n", items[i]);
    }
}

int main() {
    int ch, n;
    printf("Circular Queue operations\n");
    printf("1. Enqueue\n");
    printf("2. Dequeue\n");
    printf("3. Display\n");
    printf("4. Exit\n");
    while (1)
    {
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
    }
    
        switch (ch) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &n);
                enqueue(n);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
}