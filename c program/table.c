#include<stdio.h>
int main(){
    int i ,num;
    i=1;
    printf("\nenter your number :");
    scanf("%d",&num);
    printf("\ttable:",num);

    while(i<=10){
        printf("\n %d * %d = %d",i , num, num*i);
        i++;
    }




}