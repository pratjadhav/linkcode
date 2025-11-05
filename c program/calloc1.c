#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    int *ptr;
    int max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*)calloc(n, sizeof(int));
    if(ptr == NULL){
        printf("calloc failed");
        return 0;
    }
    printf("memory allocated \n");
    printf("enter a value \n");
    
    for(int i=0;i<n;i++){
        scanf("%d", &ptr[i]);
        printf("%d ",ptr[i]);
    }
    max=ptr[0];
    for(int i=1;i<n;i++){
        if(ptr[i]>max){
            max=ptr[i];
        }
    }
    printf(" \n max : %d ",max);
}