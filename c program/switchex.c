#include<stdio.h>

int main(){
    int ch;
    printf("\n enter any number between 1 to 7");
    scanf("%d",&ch);

    switch(ch){
        case 1:
        printf("mon");
        break;

        case 2:
        printf("tue");
        break;

        case 3:
        printf("wen");
        break;

        default:
        printf("invalid day....");
    }
}