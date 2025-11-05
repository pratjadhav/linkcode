#include<stdio.h>
int main(){
    int no;
    printf("enter a number:");
    scanf("%d", &no);
    if(no>0){
        printf("positive number");
    }
    else if(no<0){
        printf("negative number");
    }
    else{
        printf("zero");
    }
    return 0;
}