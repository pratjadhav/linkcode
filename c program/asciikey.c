#include<stdio.h>
int main(){
    char ch;
    printf("enter any number");
    scanf("%c", &ch);
    printf("\nASCII value for %c is %d\n\n", ch,ch);

    if((ch>=65)&&(ch<=90)){
        if((ch=='A')||(ch=='E')||(ch=='o')||(ch=='I')||(ch=='U')){
            printf("its capital vowel");
        }
        else{
        printf("its capital characters");
        }
    }
    else if((ch>=97)&&(ch<=122)){
        if((ch=='a')||(ch=='e')||(ch=='o')||(ch=='i')||(ch=='u')){
            printf("its a small vowel");
        }
        else{
        printf("its small character");
        }
    }
    else if((ch>=48)&&(ch<=57)){
        printf("its number");
    }
    else{
        ("other character");
    }
}