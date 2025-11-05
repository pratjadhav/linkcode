#include<stdio.h>
#include<stdlib.h>
//malloc function ---it used give
int main(){
    int *p;
    p=(int*)malloc(sizeof(int));//4bite 4*10=40
    *p=10;
    printf("enter the value : ");
    scanf("%d",p);
    printf("the value is %d",*p);
    free(p);
    printf("\nthank you");
}