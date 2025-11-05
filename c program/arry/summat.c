#include<stdio.h>
void addmatrix(int a[3][3],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            addmatrix[i][j]=a[i][j]+b[i][j];
        }
    }
}
void submatrix(int a[3][3],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            submatrix[i][j]=a[i][j]-b[i][j];
        }
    }
}
void mulmatrix(int a[3][3],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            addmatrix[i][j]=a[i][j]*b[i][j];
        }
    }
}
void display(int a[3][3],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int a[3][3],b[3][3],r,c;
    
}