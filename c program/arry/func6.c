#include<stdio.h>
int display(int arr[],int l){
    int i;
    int sum=0;
    printf("\n%d element in array :",l);

    for(i=0;i<l;i++){
        printf("\n%u -> %d",&arr[i],arr[i]);
        sum=sum+arr[i];
    }
    return sum;
}

int search(int arr[],int s,int l){
    int flag=0;
    int i;
    for(i=0;i<l;i++){
        if(arr[i]==s){
            flag=1;
            break;
        }
    }
    return flag;
}

int main(){
    int arr[5];
    int i,sum=0;
    int flag=0,s;
    printf("enter any five number");
    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }

    //sum=Display(arr,5);
    printf("\nadd is : %d",display(arr,5));

    printf("enter element to search in array");
    scanf("%d",&s);

    flag=search(arr,s,5);
    if(flag){
        printf("element found");
    }
    else{
        printf("element not found");
    }
    return 0;

}
