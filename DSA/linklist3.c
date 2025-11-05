#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *start = NULL;

// Function to create and add node at end
void create(int n) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->next = NULL;
    if(start == NULL) {
        start = newnode;
    } else {
        struct Node *curr = start;
        while(curr->next != NULL) {
            curr = curr->next;
        }
        curr->next = newnode;
    }
}

// Function to display the list
void display() {
    struct Node *curr = start;
    printf("\nLinked List: ");
    while(curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

// Function to reverse the linked list
void reverse() {
    struct Node *prev = NULL, *curr = start, *next = NULL;
    while(curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    start = prev;
}

int main() {
    int n, val, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter value for node %d: ", i+1);
        scanf("%d", &val);
        create(val);
    }
    printf("\nOriginal List:");
    display();

    reverse();

    printf("\nReversed List:");
    display();

    return 0;
}