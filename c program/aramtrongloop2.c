#include<stdio.h>
int main(){
    int n=1;
    int sum=0;
    temp=n;

    p=0;
    while(n<=100){
        n=n/10;
        p++;
    }

    n=temp;
    //step2:
    while(temp>0){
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
    if(sum==n){
        printf("%d\n",n);
    }
    n++;

}