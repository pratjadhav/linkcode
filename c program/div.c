#include<stdio.h>
int main(){
    int no;
    printf("enter a number:");
    scanf("%d",&no);
    if(no%3==0 && no%5==0){
        printf(" given number is divisible by 3 and 5");
    }
    else if(no%3==0){
        printf(" given number is divisible by 3");
    }
    else if(no%5==0){
        printf("given number is divisible by 5");
    }
    else{
        printf("given number is not divisible by 3 or 5");
    }
}
