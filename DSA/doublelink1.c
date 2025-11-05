#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next_addr;
    struct Node *prev_addr;
}*start,*curr;
void create(int n);
void display();

int main(){
    {
        int n,ch,ct;
        start=NULL;
        printf("\n1-Create Double Linked List \n2-Display \n3-Insert firts Node \n4-Insert middle Node \n5-delete first Node \n6-delete middle node");
        printf("\nEnter your choice");
        scanf("%d",&ch);
        switch(ch){
            case 1:
            printf("\nEnter any value");
            scanf("%d",&n);
            create(n);
            display();
            break;
            case 2:
            display();
            break;
            case 3:
            return 0;
        
        printf("do you want to continue press 1");
        scanf("%d",&ct);
        if(ct!=1){
            break;

        }
    }

}
}
void create(int n){
    struct Node *newnode= malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->next_addr=NULL;
    newnode->prev_addr=NULL;

    if(start==NULL){
        start=newnode;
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
        printf("list is empty");
        return;
    }

    curr=start;
    while(curr!=NULL){
        printf("| %u | %d | %u |->" ,curr->prev_addr,curr->data,curr->next_addr);
        curr=curr->next_addr;
    }


    }