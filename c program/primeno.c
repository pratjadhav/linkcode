#include<stdio.h>
int main(){
    int n, i=2, a=1;
    printf("enter a number:");
    scanf("%d",&n);

    if(n<=1)
    {
        a=0;
    }
    else{
        while(i<n/2)
        {
            if(n%i==0)
            {
                a=0;
                break;
            }
            i++;
        }
    }
    if(a==1)
    {
        printf("%d is a prime number",n);
    }
    else
    {
        printf("%d is not a prime number",n);
    }
}