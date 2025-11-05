#include<stdio.h>
int main(){
    int base,power,result;
    int i;

    printf("\nenter a number");
    scanf("%d%d",&base,&power);

    result=1;
    i=1;

    while(i<=power){//2<=3
        result=result*base;//result=1*2=2
        i++;//i=2
    }
    printf("\n for base%d power%d result%d",base,power,result);
}