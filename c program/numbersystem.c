#include<stdio.h>
int main() {
    int i, j ,k;
    int ct=1;
    i=0;
    j=1;
    ct=1;

    printf("\n");
    while(ct<=10){
        k=i+j;
        printf("%5d",i);
        i=j;
        j=k;
        ct++;

    }
}