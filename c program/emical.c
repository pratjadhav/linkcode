#include<stdio.h>

int main(){
    float principal, emi, time, interest;
    printf("enter principal amount:");
    scanf("%f", &principal);
    printf("enter rate of interest:");
    scanf("%f", &interest);
    printf("enter time in months:");
    scanf("%f", &time);

    //calculate emi
    emi = (principal * interest * (1 + interest) * time) / ((1 + interest) * time -1);

    printf("\n-----------------emi slip-------------------");
    printf("\nprincipal amount: %f", principal);
    printf("\nrate of interest: %f", interest);
    printf("\nemi: %f", emi);
    return 0;
}