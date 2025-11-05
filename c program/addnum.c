#include<stdio.h>
int main(){
    int num1, num2, add,sub,mul,div; //variable declaration
    printf("enter first number:");
    scanf("%d%d",&num1,&num2);
    add = num1+num2;
    sub = num1-num2;
    mul = num1 * num2;
    div = num1 / num2;
    printf("mul of %d and %d is %d", num1, num2, mul);
    printf("\ndiv of %d and %d is %d", num1, num2, div);
    printf("\nsub of %d and %d is %d", num1,num2,sub);
    printf("\nadd of %d and %d is %d", num1,num2,add);

}