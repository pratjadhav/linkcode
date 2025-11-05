#include<stdio.h>
//type3= without argument and with return type
int adddata(int n1, int n2){
    int add;
    add=n1+n2;
    return add; //with return type
}

int main(){
    int n1 ,n2, add;
    printf("enter any two numbers");
    scanf("%d%d",&n1,&n2);
    add=adddata(n1,n2);//with argument
    printf("add of two number : %d",add);
}