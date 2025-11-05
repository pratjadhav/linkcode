#include<stdio.h>
void areacircle(  float r){
    float area;
    area = 3.14*r*r;
    printf("area of circle: %f =%f\n",r,area);
}
float triangle(){
    float area;
    float base,height;
    printf("enter base and height ");
    scanf("%f%f",&base,&height);

    area=0.5*base*height;
    return area;
}

float areareact(float l, float w ){
    return l*w;
}

int main(){
    float radius, rectlen ,rectwid;
    float triarea,rectarea;
    printf("enter any num");
    scanf("%f",&radius);
    areacircle(radius);
    triarea= triangle();
    printf("area of triangle =%f\n",triarea);
    printf("enter length and width of rectangle: ");
    scanf("%f%f",&rectlen,&rectwid);
    rectarea = areareact(rectlen,rectwid);
    printf("area of rectangle =%f\n",rectarea);
    return 0;

}