#include<stdio.h>
int main(){
    int age;
    printf("enter your age:");
    scanf("%d", &age);
    if(age==0){
        printf("invalida age");
    }
    if(age < 0){
        age = -age; // negative age correction
    }
    if(age >=110){
        printf("invalid age");
    }
    if((age > 0) && (age < 110))
    printf("your age is :%d", age);
    
    return 0;
}