#include<stdio.h.>
int main(){
    int arr[5] = {1,2,3,4,5};
    int i;
    int arr[5];
    //input
    printf("\n enter the 5 elements in arry");
    for(i = 0; i<5; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i =0; i<5; i++){
        printf("\n %d \t%d\t ->%u", i, arr[i], &arr[i]);
    }

    printf("\n reverse number :\n");
    for(i=4;i>=0;i--){
        printf("\n%d", arr[i]);
    }
}