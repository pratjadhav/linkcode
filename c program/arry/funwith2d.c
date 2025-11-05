#include<stdio.h>
void display(int arr[3][3],int r,int c){
    int i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%5d",arr[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int mat[3][3]={
        {10,20,30},
        {40,50,60},
        {70,80,90}
    };
    display(mat,3,3);
}