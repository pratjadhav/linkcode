#include<stdio.h>
#include<stdlib.h>
struct Node{
char name[20];
int roll_no;
int data;
struct Node *addr;
}*start,*curr;

int main(){
    int ct;
    struct Node *newnode;
    start=NULL;

    while(1){

        

        //newnode=(struct Node *)malloc(sizeof(struct Node));
        newnode=malloc(sizeof(struct Node));
        if(newnode==NULL){
            printf("memory allocation failed!\n");
            break;
            }
        printf("\nEnter name: ");
        scanf("%s",newnode->name);
        printf("\nEnter roll no: ");
        scanf("%d",&newnode->roll_no);
        printf("\nEnter any number: ");
        scanf("%d",&newnode->data);
        newnode->addr=NULL;


        if(start==NULL){
            start=newnode;
            printf("linked list created....");
        }
        else{

            curr=start;
            while(curr->addr!=NULL){//3000!=NULL
                
            curr=curr->addr;//cn=3000
            }
            curr->addr=newnode;
        }

        printf("\ndisplay....\n");
        curr=start;
        while(curr!=NULL){
            printf("| %s | %d | %d |->",curr->name , curr->roll_no ,curr->data);
            curr=curr->addr;
        }
        printf("\ndo you want to continue press 1");
        scanf("%d",&ct);
        if(ct!=1){
            break;
        }
    }//end while loop

    printf("\nTHANK YOU");
}