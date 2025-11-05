#include<stdio.h>
int main(){
    int n=10;
    int *p;
    p=&n;
    printf("\nvalue of n is : %d",n);
    printf("\naddress of n is : %u",&n);

    printf("\n\n---------------------------------");
    printf("\nvalue of u using pointer is :%d",*p);
    printf("\naddress of n using pointer is :%u",p);

    printf("\n\n----------------------------------");
}