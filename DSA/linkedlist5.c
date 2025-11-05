#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node *addr;
};
struct Node *start=NULL, *curr=NULL;

void create(int);
void display();
void reverse();


int main() {
    int ch, n, ct = 1;
    while(ct == 1) {
        printf("\n1-Create 2-Display 3-Reverse 4-Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &n);
                create(n);
                break;
            case 2:
                display();
                break;
            case 3:
                reverse();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
        printf("\nDo you want to continue? Press 1 for Yes: ");
        scanf("%d", &ct);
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
void reverse(){
    struct Node *p1,*p2,*p3;
    p1=start;
    p2=p1->addr;
    p3=p2->addr;

    while(p3 !=NULL){
        p2->addr=p1;
        p1=p2;
        p2=p3;
        p3=p3->addr;
    }
    p2->addr=p1;
    start->addr=NULL;
    start=p2;
}