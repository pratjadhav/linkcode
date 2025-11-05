#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *addr;
    
}*start, *curr;

void create(int);

int main(){
    int n;
    int ct;

    struct node *newnode;
    start=NULL;
    while (1)
    {
        printf("enter any number");
        scanf("%d",&n);

        //newnode=(struct node *)malloc(sizeof(struct node));
        newnode=malloc(sizeof(struct node));
        newnode->data=n;
        newnode->addr=NULL;

        if(start==NULL){
            start=newnode;
            printf("linked list created....");
        }
        else{
            curr=start;
            while(curr->addr!=NULL){
                curr=curr->addr;
            }
            curr->addr=newnode;

            printf("\ndisplay....\n");
            curr=start;
            while(curr!=NULL){
                printf(" %d | %u | -> ",curr->data,curr->addr);
                curr=curr->addr;
            }
            printf("\ndo you want to continue press 1");
            scanf("%d",&ct);
            if(ct!=1){
                break;
            }
        }//end while loop

        printf("\nthank you");
    }
    
}
