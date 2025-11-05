#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next_addr;
    struct Node *prev_addr;
}*start,*curr;

void create(int);
void display();
void insertfirstnode(int);
void insermiddlenode(int,int);
void deletefirstnode();
void deletemiddlenode(int);

int main(){
    int n;
    int ch,ct;

    start=NULL;
    while(1){
        printf("\n1-Create \n2-Display \n3-Insert first node \n4-Insert last node \n5-Delete first node \n6-Delete last node");
        printf("\nEnter your choice");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("Enter any number");
                scanf("%d",&n);
                create(n);
                display();
            break;

            case 2:
                display();
            break;

            case 3:
                insertfirstnode(n);
                display();
            break;

            case 4:
                printf("\nEnter any number");
                scanf("%d",&n);
                printf("\nEnter the location");
                int loc;
                scanf("%d",&loc);
                insermiddlenode(n,loc);
                display();
            break;

            case 5:
                deletefirstnode();
                display();
            break;
            case 6:
                printf("\nEnter the location");
                int loc1;
                scanf("%d",&loc1);
                deletemiddlenode(loc1);
                display();
            break;
                
        }

            printf("\ndo you want to continue press 1");
            scanf("%d",&ct);
            if(ct!=1){
                break;
            
            }
         }
    }


void create(int n){
    struct Node *newnode;
    newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->next_addr=NULL;
    newnode->prev_addr=NULL;
    if(start==NULL){
        start=newnode;
        printf("\nDouble linked list crrated..");
    }
    else{
        curr=start;
        while(curr->next_addr!=NULL){
            curr=curr->next_addr;
        }
        
        curr->next_addr=newnode;
        newnode->prev_addr=curr;
    }
}
void display(){
    if(start==NULL){
        printf("linked list is empty");
    }
    else{
        curr=start;
        while(curr!=NULL){
            printf("| %d | %u | %d |",curr->prev_addr,curr->data,curr->next_addr);
            curr=curr->next_addr;
        }
    }
}
void insertfirstnode(int n){
    struct Node *newnode;
    newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    //in next address field of newnode add address of start node
    newnode->prev_addr=NULL;
    newnode->next_addr=start;
    //in prev address field of start add address of mewnode
    start->prev_addr=newnode;
    //make newnode as start
    start=newnode;
    newnode->prev_addr=NULL;
    printf("\nFirst node is added in linked list");
}

void insertmiddlenode(int n,int loc){
    struct Node *newnode;
    newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    struct Node *prev=NULL;
    curr=start;
    prev=NULL;
    int cnt=1;
    while(cnt<loc){
        prev=curr;
        curr=curr->next_addr;
        cnt++;
    }
    prev->next_addr=newnode;
    newnode->next_addr=curr;
    curr->prev_addr=newnode;
    newnode->prev_addr=prev;
    printf("\nnode inserted..");
}
void deletefirstnode(){
    curr=start;
    start=start->next_addr;
    start->prev_addr=NULL;
    curr->next_addr=NULL;
    free(curr);
    printf("\nfirst node is deleted..");
}
void deletemiddlenode(int loc){
    if(start == NULL){
        printf("\nList is empty, nothing to delete.");
        return;
    }

    curr = start;
    struct Node *prev = NULL;
    int cnt = 1;


    while(cnt < loc && curr != NULL){
        prev = curr;
        curr = curr->next_addr;
        cnt++;
    }

    if(curr == NULL){
        printf("\nInvalid position (node does not exist).");
        return;
    }