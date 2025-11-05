#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *addr;
};

struct Node *start, *curr;

void create(int);
void display();
void firstnode(int);
void insertmiddlenode(int, int);
void deletefirst();
void deletemiddlenode(int);
void reverse();

int main() {
    start = NULL;
    int n, ch, newval, loc;

    while (1) {
        printf("\n1-Create \n2-Display\n3-Insert First Node \n4-Insert middle node\n5-Delete first node\n6-Delete middle node\n7-Reverse node\n8-Exit");
        printf("\n Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            printf("Enter any number to add in linked list: ");
            scanf("%d", &n);
            create(n);
            display();
            break;
        case 2:
            display();
            break;
        case 3:
            printf("Enter value to insert at first location: ");
            scanf("%d", &n);
            firstnode(n);
            display();
            break;
        case 4:
            printf("Enter value and location to insert new node: ");
            scanf("%d%d", &newval, &loc);
            insertmiddlenode(newval, loc);
            display();
            break;
        case 5:
            deletefirst();
            display();
            break;
        case 6:
            printf("\nEnter location to delete node from linked list: ");
            scanf("%d", &loc);
            deletemiddlenode(loc);
            display();
            break;
        case 7:
            reverse();
            display();
            break;
        case 8:
            exit(0);
        default:
            printf("Invalid choice");
        }
    }
}

void create(int n) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    if (start == NULL) {
        start = newnode;
        newnode->addr = start;
    } else {
        curr = start;
        while (curr->addr != start)
            curr = curr->addr;
        curr->addr = newnode;
        newnode->addr = start;
    }
}

void display() {
    printf("\n");
    if (start == NULL) {
        printf("Linked list is empty.........");
    } else {
        curr = start;
        do {
            printf("| %d | ->", curr->data);
            curr = curr->addr;
        } while (curr != start);
    }
}

void firstnode(int n) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    if (start == NULL) {
        start = newnode;
        newnode->addr = start;
    } else {
        curr = start;
        while (curr->addr != start)
            curr = curr->addr;
        curr->addr = newnode;
        newnode->addr = start;
        start = newnode;
    }
    printf("\nFirst node inserted in linked list");
}

void insertmiddlenode(int n, int loc) {
    if (start == NULL || loc == 1) {
        firstnode(n);
        return;
    }
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    int cnt = 1;
    struct Node *prev = start, *next = start->addr;
    while (cnt < loc - 1 && next != start) {
        prev = next;
        next = next->addr;
        cnt++;
    }
    prev->addr = newnode;
    newnode->addr = next;
    printf("\nNew node inserted at %d location", loc);
}

void deletefirst() {
    if (start == NULL)
        return;
    if (start->addr == start) {
        free(start);
        start = NULL;
        printf("First node is deleted");
        return;
    }
    curr = start;
    while (curr->addr != start)
        curr = curr->addr;
    struct Node *temp = start;
    start = start->addr;
    curr->addr = start;
    free(temp);
    printf("First node is deleted");
}

void deletemiddlenode(int loc) {
    if (start == NULL)
        return;
    if (loc == 1) {
        deletefirst();
        return;
    }
    int cnt = 1;
    struct Node *prev = start, *next = start->addr;
    while (cnt < loc - 1 && next != start) {
        prev = next;
        next = next->addr;
        cnt++;
    }
    if (next == start) {
        printf("\nInvalid location");
        return;
    }
    prev->addr = next->addr;
    free(next);
    printf("\nNode deleted from %d location", loc);
}

void reverse() {
    if (start == NULL || start->addr == start)
        return;
    struct Node *prev = start, *curr = start->addr, *next;
    while (curr != start) {
        next = curr->addr;
        curr->addr = prev;
        prev = curr;
        curr = next;
    }
    start->addr = prev;
    start = prev;
    printf("\nList reversed.\n");
}