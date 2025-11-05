#include<stdio.h>
int main(){
    float radius,base,height;
    float carea,tarea;
    int ch;
    printf("\n1 - area of circle \n2- area of triangle \n3-area of react");
    printf("\nenter your choice");
    scanf("%d",&ch);

    switch(ch){
        case 1:
        printf("enter radius for circle");
        scanf("%f",&radius);
        carea=3.14*radius*radius;
        printf("\narea of circle :",carea);
        break;

        case 2:
        printf("\nenter base and height");
        scanf("%f%f",&base,&height);
        tarea=0.5*base*height;
        printf("\narea of trangle is :%f",tarea);
        break;

        case 3:
        //area of react
        break;

        default:
            printf("\ninvalid choice");
    }
    printf("\n----------------thank you---------------");

}
