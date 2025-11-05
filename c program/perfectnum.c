#include<stdio.h>
int main() {
    int n, i = 1, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);//n=28

    //  sum of factors using while loop
    while(i <=n/2) {
        if(n % i == 0) {
            sum += i;//sum=0+1=1+2=3+4=7+7=14
        }
        i++;
    }

    if(sum == n) {
        printf("%d is a perfect number.\n", n);
    } else {
        printf("%d is not a perfect number.\n", n);
    }
    return 0;
}