#include<stdio.h>
int main(){
    int n,temp,r, p, ct, pow;
    int sum=0;

    printf("enter a number:");
    scanf("%d",&n);
    temp=n;

    p=0;
    while(n!=0){
        n=n/10;
        p++;
    }

    n=temp;
    //step2:
    while(n!=0){
        r=n%10;
        ct=1;
        pow=1;
        while(ct<=p){
            pow=pow*r;
            ct++;
        }

        sum=sum+pow;
        n=n/10;
    }

    if(sum==temp){
        printf("\n its a armstrog number : ");
    }
    else{
        printf("\n its not armstrog number");
    }
}