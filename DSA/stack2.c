#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *addr;
}*top,*curr;

void push(int);
void pop();
void display();


int main(){


int ch,ct;
int n;

do{

    printf("\n1- push\n2- pop\n3- display");
    printf("\nEnter your choice");
    scanf("%d",&ch);

    switch(ch){

        case 1:
        printf("\npush the number to enter in stack");
        scanf("%d",&n);
        push(n);
        display();
        break;

        case 2:
        pop();
        break;

        case 3:
        display();
        break;
    }



    printf("\nDo you want to continue press 1:");

    scanf("%d",&ct);
}
        while(ct==1);
            return 0;
        
        }
    


    void push(int n){
    
    struct Node *newnode;
    newnode=malloc(sizeof(struct Node));
    newnode->data=n;
    newnode->addr=NULL;
    if(top==NULL){
        top=newnode;
    }
    else{
        newnode->addr=top;
        top=newnode;

    }
}
void pop(){
    if(top==NULL){
        printf("stack is empty");
    }
    else{
        curr=top;
        top=top->addr;
        curr->addr=NULL;
        printf("pop value is : %d",curr->data);
        free(curr);
    }
}

void display(){

    curr=top;
    while(curr!=NULL){
        printf("\n%d",curr->data);
        curr=curr->addr;
    }
}