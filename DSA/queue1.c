#include<stdio.h>
#include<stdlib.h>
#define max 5

int queue[max];
int front = -1, rear = -1;

void insert(int);
void delete();
void display();
int isEmpty();
int isFull();

int main() {
    int n, ch, ct;
    do {
        printf("\n1- Insert\n2 - Delete\n3- Display\n4 -Check Empty\n5- check Full");
        printf("\nenter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("\n enter the value to insert in queue: ");
                scanf("%d", &n);
                insert(n);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                if (isEmpty())
                    printf("Queue is empty.\n");
                else
                    printf("Queue is not empty.\n");
                break;
            case 5:
                if (isFull())
                    printf("Queue is full.\n");
                else
                    printf("Queue is not full.\n");
                break;
            default:
                printf("invalid choice.\n");
        }
        printf("\n do you want to continue press 1 for yes: ");
        scanf("%d", &ct);
    } while (ct == 1);

    return 0;
}

void insert(int n) {
    if (isFull()) {
        printf("Queue is full...\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }
    queue[rear] = n;
    printf("inserted %d\n", n);
}

void delete() {
    if (isEmpty()) {
        printf("queue is empty..\n");
        return;
    }
    printf("deleted: %d\n", queue[front]);
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

void display() {
    if (isEmpty()) {
        printf("queue is empty..\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int isEmpty() {
    return front == -1;
}

int isFull() {
    return (rear == max - 1);
}