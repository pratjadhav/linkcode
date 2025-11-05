#include<stdio.h>
int main(){
    int ch1,ch2,ct,c;
    float inputamt,resultamt;

    convertor:
    printf("\n1-Rupee\n2-Dollar\n3-Euro");
    printf("\nEnter your currency");
    scanf("%d",&ch1);//ch1=1

    if(ch1==1){
        rupeeconvertor:
        printf("enter amount in rupee");
        scanf("%f", &inputamt);//inputamt=1000

        printf("\nEnter your choice to convertor your currency");
        printf("\n1-Rupee\n2-Dollar\n3-Euro");
        printf("\nEnetr your currency");
        scanf("%d",&ch2);//ch2=2
        
        if(ch2==1){
            //rupee to rupee
            resultamt=inputamt;
            printf("\n%f rupee= %f rupee",inputamt,resultamt);
        }
        else if(ch2==2){
            //rupee to dollar
            resultamt=inputamt/87;
            printf("\n%f rupee = %f dollar",inputamt,resultamt);
        }
        else if(ch2==3){
            resultamt=inputamt/102;
            printf("\n%f rupee = %f euro",inputamt,resultamt);
        }
        else{
            printf("\ninvalid choice");
        }
        printf("\ndo you want to continue press 1");
        scanf("%d",&ct);
        if(ct==1){
            goto rupeeconvertor;
        }
        printf("\n------------thank you Rupee convertor-----------");
    }
    else if(ch1==2){
        dollarconvertor:
        printf("\nenter number of dollar");
        scanf("%f",&inputamt);//10
        
        printf("\nenter your choice to convert your dollar");
        printf("\n1-rupee\n2-dollar\n3-euro");
        printf("\nenter your currency");
        scanf("%d",&ch2);//ch2=2

        if(ch2==1){
            //dollar to rupee
            resultamt=inputamt*87;
            printf("\n%f dollar = %f rupee",inputamt,resultamt);
        }
        else if(ch2==2){
            resultamt=inputamt;
            printf("\n%f dollar = %f dollar",inputamt,resultamt);
        }
        else if(ch2==3){
            resultamt=inputamt*0.86;
            printf("\n%f dollar = %f euro",inputamt,resultamt);
        }
        else{
            printf("\nInvalid choice");
        }
        printf("\ndo you want to continue press 1");
        scanf("%d",&ct);
        if(ct==1){
            goto dollarconvertor;
        }
        printf("\n-----------------thank you dollar convertor------------");
    }
    else if(ch1==3){
        //euro to rupee or dollar or euro
    }
    printf("\n do you want to continue with main convertor press 1 or to stop press -2");
    scanf("%d",&c);
    if(c==1){
        goto convertor;
    }
    printf("\n--------------------thank you---------------");

}