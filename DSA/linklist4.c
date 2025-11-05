#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *addr;
};

struct Node *start = NULL, *curr = NULL;

void create(int);
void display();
void firstnode(int);
void insertmiddlenode(int, int);
void deletefirst();
void deletemiddlenode(int);

int main() {
    int n, ct, ch, newval, loc;

    while(1) {
        printf("\n1-Create \n2-Display \n3-Insert First Node \n4-Insert Middle Node \n5-Delete First Node \n6-Delete Middle Node");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
switch(ch) {
            case 1:
                printf("\nEnter any number to add in linked list: ");
                scanf("%d", &n);
                create(n);
                display();
                break;

            case 2:
                display();
                break;
                 case 3:
                printf("\nEnter value to insert in first location: ");
                scanf("%d", &n);
                firstnode(n);
                display();
                break;

            case 4:
                printf("\nEnter value and location to insert new node: ");
                scanf("%d%d", &newval, &loc);
                insertmiddlenode(newval, loc);
                display();
                break;

            case 5:
                deletefirst();
                display();
                break;

            case 6:
                printf("Enter location to delete node from linked list: ");
                scanf("%d", &loc);
                deletemiddlenode(loc);
                display();
                break;

            default:
                printf("Invalid choice!");
        }
        printf("\nDo you want to continue? Press 1 for Yes: ");
        scanf("%d", &ct);

        if(ct != 1) {
            break;
        }
    }
    return 0;
}

void create(int n) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = NULL;

    if(start == NULL) {
        start = newnode;
    } else {
        curr = start;
        while(curr->addr != NULL) {
            curr = curr->addr;
        }
        curr->addr = newnode;
    }
}

void display() {
    printf("\n");
    if(start == NULL) {
        printf("Linked list is empty\n");
    } else { curr = start;
        while(curr != NULL) {
            printf("| %d | %p |-> ", curr->data, (void*)curr->addr);
            curr = curr->addr;
        }
        printf("NULL\n");
    }
}

void firstnode(int n) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = start;
    start = newnode;
    printf("\nFirst node inserted in linked list");
}

void insertmiddlenode(int n, int loc) {
    if(loc <= 1 || start == NULL) {
        firstnode(n);
        return;
    }
    struct Node *prev = NULL, *next = start;
    int cnt = 1;
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = NULL;
     while(cnt < loc && next != NULL) {
        prev = next;
        next = next->addr;
        cnt++;
    }
    prev->addr = newnode;
    newnode->addr = next;
    printf("\nNew node inserted at %d location", loc);
}

void deletefirst() {
    if(start == NULL) {
        printf("\nList is already empty");
        return;
    }
    curr = start;
    start = start->addr;
    free(curr);
    printf("\nFirst node is deleted");
}

void deletemiddlenode(int loc) {
    if(start == NULL || loc <= 1) {
        deletefirst();
        return;
    }
    int cnt = 1;
    struct Node *next = start, *prev =NULL;
    while(cnt < loc && next != NULL) {
        prev = next;
        next = next->addr;
        cnt++;
    }
    if(next == NULL) {
        printf("\nLocation out of range");
        return;
    }
    prev->addr = next->addr;
    free(next);
    printf("\nNode deleted from %d location", loc);
}