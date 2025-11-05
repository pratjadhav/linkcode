#include<stdio.h>
int main(){
    int num1,num2,add;
    int *ptr1, *ptr2, *ptr3;

    ptr1=&num1;
    ptr2=&num2;
    ptr3=&add;

    printf("enter two numbers");
    scanf("%d%d",ptr1,ptr2);

    *ptr3=*ptr1+*ptr2;

    printf("\nadd %d and %d is %d",num1,num2,add);
    printf("\nadd of %d and %d is %d",*ptr1,*ptr2,*ptr3);
    printf("\naddress of %d and %u is %d",*ptr1,ptr1,*ptr2,ptr2);

}