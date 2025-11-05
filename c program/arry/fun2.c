#include<stdio.h>
//type1= without argument and without return type

void adddata(){
    int n1 ,n2, add;
    printf("enter any two numbers");
    scanf("%d%d",&n1,&n2);
    add=n1+n2;
    printf("add is : %d",add);
}

int main(){
    adddata();//no argument
}