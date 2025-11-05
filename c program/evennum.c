#include<stdio.h>
int main(){
    int i=2,num ,sum;
    printf("\n enter your num:");
    scanf("%d",&num);
    while(i<=num){
        printf("%d\n",i);
        i+=2;
        sum +=i;
    }
    printf("sum of even number =%d\n",sum);
   
}