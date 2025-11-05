#include<stdio.h>
int main(){
    int ch=65;
    while(ch<=90){
        printf("%d\t%c\t||\t%d\t%c\n",ch,ch,ch+32,ch+32);
        ch++;
    }
}