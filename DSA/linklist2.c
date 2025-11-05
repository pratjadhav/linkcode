#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *addr;
};

struct Node *start, *curr;
int x, y;

void create(int);
void display();
void firstnode(int);
void insertmiddlenode(int, int);
void deletefirst();
void deletemiddlenode(int);
void reverse();

int main()
{
    start = NULL;
    int n;
    int ct;
    int ch;
    int newval, loc;

    while (1)
    {
        printf("\n1-Create \n2-Dispay\n3-Insert First Node \n4- Insert middle node\n5-delete first node\n6-delete middle node\n7-reverse node");
        printf("\n Enter your choice");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            printf("Enter any number to add in linked list");
            scanf("%d", &n); // 2 3 4 5
            create(n);
            display();
            break;
        case 2:
            display();
            break;

        case 3:
            printf("Enter value to  insert at first location");
            scanf("%d", &n);
            firstnode(n);
            break;

        case 4:
            printf("Enter any value and location to insert new node");
            scanf("%d%d", &newval, &loc);
            insertmiddlenode(newval, loc);
            break;
        case 5:
            deletefirst();
            break;
        case 6:
            printf("\n Enter location to delete node from linked list");
            scanf("%d", &loc);
            deletemiddlenode(loc);
            break;
        case 7:
            reverse();
            display();
            break;

        case 8:
            exit(0);

        default:
            printf("Invalid choice");

            printf("\n Do you want to add next node in linked list press 1 to stop pres 2");
            scanf("%d", &ct);
            if (ct == 2)
            {
                break;
            }
        } // end while loop
    }
}

void create(int n)
{
    struct Node *newnode;
    newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = NULL;
    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        curr = start;
        while (curr->addr != NULL)
        {
            curr = curr->addr;
        }
        curr->addr = newnode;
    }
}
void display()
{
    printf("\n");
    if (start == NULL)
    {
        printf("Linked list is empty.........");
    }
    else
    {
        curr = start;
        while (curr != NULL)
        {
            printf("| %d | ->", curr->data);
            curr = curr->addr;
        }
    }
}

void firstnode(int n)
{
    struct Node *newnode;
    newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = NULL;
    newnode->addr = start;
    start = newnode;
    printf("\n First node inserted in linked list");
}
void insertmiddlenode(int n, int loc)
{
    struct Node *prev, *next;
    prev = NULL;
    next = start;
    int cnt = 1;

    struct Node *newnode;
    newnode = malloc(sizeof(struct Node));
    newnode->data = n;
    newnode->addr = NULL;
    while (cnt < loc)
    {
        prev = next;
        next = next->addr;
        cnt++;
    }
    prev->addr = newnode;
    newnode->addr = next;
    printf("\n New node instered at %d loction ", loc);
}
void deletefirst()
{
    curr = start;
    start = start->addr;
    curr->addr = NULL;
    free(curr);
    printf("First node is deleted");
}
void deletemiddlenode(int loc)
{
    int cnt;
    struct Node *next, *prev;
    cnt = 1;

    prev = NULL;
    next = start;
    while (cnt < loc)
    {
        prev = next;
        next = next->addr;
        cnt++;
    }
    prev->addr = next->addr;
    next->addr = NULL;
    free(next);
    printf("\n Node deleted from %d location ", loc);
}
void reverse()
{
    struct Node *prev = NULL, *curr = start, *next = NULL;
    while (curr != NULL)
    {
        next = curr->addr;
        curr->addr = prev;
        prev = curr;
        curr = next;
    }
    start = prev;
    printf("\nList reversed.\n");
}