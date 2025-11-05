//type 4= with argument and with return type;
#include<stdio.h>
int adddata(){
    int n1 ,n2, add;
    printf("enter any two numbers");
    scanf("%d%d",&n1,&n2);

    add=n1+n2;
    return add;
}
int main(){
    int n1 ,n2, add;
    printf("enter any two numbers");
    scanf("%d%d",&n1,&n2);
    adddata(n1 ,n2);//with argument
}