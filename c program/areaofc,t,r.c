#include<stdio.h>
int main(){
    int ch;
    float base, height, radius, carea, tarea, length, breadth, rarea;
    printf("\n1-area of circle\n2-area of triangle\n3-area of rectangle");
    printf("\nenter your choice: ");
    scanf("%d", &ch);
    if(ch==1){
        printf("enter radius of circle: ");
        scanf("%f", &radius);
        carea = 3.14 * radius * radius;
        printf("area of circle is : %f\n", carea);
    }
    else if(ch==2){
        printf("enter base and height: ");
        scanf("%f%f", &base, &height);
        tarea = 0.5 * base * height;
        printf("area of triangle is : %f\n", tarea);
    }
    else if(ch==3){
        printf("enter length and breadth: ");
        scanf("%f%f", &length, &breadth);
        rarea = length * breadth;
        printf("area of rectangle is : %f\n", rarea);
    }
    else {
        printf("invalid choice\n");
    }
    return 0;
}