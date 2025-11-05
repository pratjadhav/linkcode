#include<stdio.h>
int main(){
    int arr[]={11,33,44,77,43,23};
    int len=sizeof(arr)/sizeof(arr[0]);
    int i,max=arr[0];
    for(i=1;i<len;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("max  :%d",max);
    return 0;
}