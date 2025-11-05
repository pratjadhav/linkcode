#include<stdio.h>
//type2= with argument and without return type

void adddata(int n1,int n2){
    int add;
    add=n1+n2;
    printf("add is : %d",add);
}

int main(){
    int n1 ,n2, add;
    printf("enter any two numbers");
    scanf("%d%d",&n1,&n2);
    adddata(n1 ,n2);//with argument
}

void areacircle( int float ,int radius){
    int radius;
    areacircle = 3.14*radius*radius;
    printf("area of circle: %d",areacircle);
}
int main(){
    int radius,areacircle;
    printf("enter any num");
    scanf("%d",&radius);
    areacircle(radius);
}