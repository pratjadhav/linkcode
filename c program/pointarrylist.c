#include<stdio.h>
int main(){
    int *ptr;
    int arr[5]={10,20,30,40,50};
    ptr=&arr[0];
    int sum=0;

    printf("\n%u : %d",ptr,*ptr);//10
    printf("\n%u : %d",ptr+0,*(ptr+0));//100 10
    printf("\n%u : %d",ptr+1,*(ptr+1));//104 20
    printf("\n%u : %d",ptr+2,*(ptr+2));//108 30
    printf("\n%u : %d",ptr+3,*(ptr+3));//112 40
    printf("\n%u : %d",ptr+4,*(ptr+4));//116 50

    printf("\n------------------------------------------------");

    for(int i=0;i<5;i++){
        printf("\n%u : %d",ptr+i,*(ptr+i));
    }

    printf("\nelement in reverse order are\n");
    for(int i=4;i>=0;i--){
        printf("\n%u : %d",ptr+i,*(ptr+i));
    }

    //print addtion of array elements
    for(int i=0;i<5;i++){
        sum=sum+*(ptr+i);
    }
    printf("\nsum of array elements is %d",sum);

}
