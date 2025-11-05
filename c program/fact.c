#include<stdio.h>
int main(){
    int a=1,num,fact=1;
    printf("\nenter your number:");
    scanf("%d",&num);

    
    while(a<=num)
    {
        fact=fact*a;
        a++;
    }


    printf("\nfactorial of %d is %d",num,fact);
    return 0;
}