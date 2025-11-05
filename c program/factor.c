#include<stdio.h>
int main(){
    int a, n;
    printf("\nenter a number");
    scanf("%d",&n);

    a=1;
    while(a<=n/2){
        if(n % a == 0){
            printf("\n%d",a);
        }
        a++;
    }
    return 0;
}