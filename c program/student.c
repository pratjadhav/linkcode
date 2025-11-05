#include<stdio.h>
int main(){
    
    //veriable declaration
    int rollno;
    char name[10];
    int sub1, sub2,sub3,total;
    float perct;

    //input from user
    printf("enter rollno:");
    scanf("%d", &rollno);
    printf("enter name:");
    scanf("%s",name);
    printf("enter marks for three subject :");
    scanf("%d%d%d", &sub1, &sub2, &sub3);

    //calculattion of percentage
    total = sub1+sub2+sub3;
    perct = total/3;

    //output
    printf("\n\n\t------------------student result------------------");
    printf("\n\n\t\trollno \t\t: %d", rollno);
    printf("\n\n\t\tname \t\t\t: %s", name);
    printf("\n\n\t\tsubject 1 marks \t: %d", sub1);
    printf("\n\n\t\tsubject 2 marks \t: %d", sub2);
    printf("\n\n\t\tsubject 3 marks \t: %d", sub3);
    printf("\n\n\t\ttotal marks \t\t: %d",total);
    printf("\n\n\t\tpercentage \t\t: %.2f", perct);

    if((sub1>=40)&&(sub2>=40)&&(sub3>=40)){
        printf("\nResult :Pass");

        if((perct>=40)&&(perct<60)){
            printf("\nGrade :C");
        }
        else if((perct>=60)&&(perct<75)){
            printf("\nGrade : B");
        }
        else{
            printf("\nGrade : A");
        }
    }
    else{
        printf("\nResult :Fail");
    }
    
}