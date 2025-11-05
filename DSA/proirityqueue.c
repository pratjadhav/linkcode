
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int priority;
    struct Node *addr;
}*front = NULL;


void enqueue(int data, int priority) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->priority = priority;
    newnode->addr = NULL;

    if (front == NULL || priority < front->priority) {
        newnode->addr = front;
        front = newnode;
    } else {
        struct Node *curr = front;
        while (curr->addr!= NULL && curr->addr->priority <= priority) {
            curr = curr->addr;
        }
        newnode->addr = curr->addr;
        curr->addr = newnode;
    }
    printf("Inserted %d with priority %d\n", data, priority);
}

void enqueue(int data, int priority);

void dequeue() {
    if (front == NULL) {
        printf("Priority Queue is empty.\n");
        return;
    }
    printf("Deleted %d with priority %d\n", front->data, front->priority);
    front = front->addr;
    
}

void display() {
    if (front == NULL) {
        printf("Priority Queue is empty.\n");
        return;
    }
    struct Node *curr = front;
    printf("Priority Queue: ");
    while (curr != NULL) {
        printf("||D: %d | P: %d||-> ", curr->data, curr->priority);
        curr = curr->addr;
    }
    printf("\n");
}

int main() {
    int ch, data, priority, ct;
    do {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter data and priority: ");
                scanf("%d%d", &data, &priority);
                enqueue(data, priority);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            default:
                printf("Invalid choice.\n");
        }
        printf("Do you want to continue? Press 1 for yes: ");
        scanf("%d", &ct);
    } while (ct == 1);
    return 0;
}