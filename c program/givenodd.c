#include<stdio.h>
int main(){
    int no;
    printf("enter a number:");
    scanf("%d", &no);
    if(no %2==0){
        printf("even number");
    }
    else{
        printf("odd number");
    }
}