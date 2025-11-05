#include<stdio.h>
int main(){
    int n, r;//i=0;
    int rev =0;
    printf("enter a number:");
    scanf("%d",&n);

    while(n!=0){
        r=n%10; //123!=0 ||12!=0 ||1!=0
        rev=rev*10+r;// printf("%d",a);------(logic2)-----------a=123%10=3  || a=12%10=2   ||a=1%10=1
        n=n/10;  //n=123/10=12   ||n=12/10=1   ||1/10=0
        
    }
    printf("\n reverse of the number%d",rev);
    //Printf("\n reverse of the number%d",n);
}
