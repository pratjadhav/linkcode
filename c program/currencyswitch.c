#include<stdio.h>
int main(){
    int ch1, ch2, ct, c,ch3,ch4,ctt,cttt;
    float inputamt, resultamt;

    convertor:

    printf("\n1-Rupee\n2-Dollar\n3-Euro");
    printf("\nEnter your currency");
    scanf("%d",&ch1);//ch1=1

    switch(ch1){
        rupeeconvertor:
        case 1:
        printf("enter amount in rupee");
        scanf("%f",&inputamt);//inputamt=1000
        printf("\nEnter your choice to convertor your currency");
        printf("\n1-Rupee\n2-Dollar\n3-Euro");
        printf("\nEnetr your currency");
        scanf("%d",&ch2);//ch2=2

        switch(ch2){
            //rupee to rupee
            case 1:
            resultamt = inputamt;
            printf("\n%f rupee= %f rupee",inputamt,resultamt);
            break;
            case 2:
            resultamt=inputamt/87;
            printf("\n%f rupee= %f dollar",inputamt,resultamt);
            break;
            case 3:
            resultamt=inputamt/102;
            printf("\n%f rupee= %f euro",inputamt,resultamt);
            break;

            default:
            printf("\ninvalid choice");
            break;
        }
        printf("\ndo you want to continue again press 1\n");
        scanf("%d",&ct);
        if(ct==1){
            goto rupeeconvertor;
        }
        printf("\n-----thank you rupee convertor------");
        break;


        dollarconvertor:
        case 2:
        printf("\nenter number of dollar");
        scanf("%f",&inputamt);//10
        
        printf("\nenter your choice to convert your dollar");
        printf("\n1-rupee\n2-dollar\n3-euro");
        printf("\nenter your currency");
        scanf("%d",&ch3);//ch2=2
        
        switch(ch3){
            case 1:
            resultamt = inputamt*87;
            printf("\n%f dollar= %f rupee",inputamt,resultamt);
            break;
            case 2:
            resultamt = inputamt;
            printf("\n%f dollar= %f dollar",inputamt,resultamt);
            break;
            case 3:
            resultamt = inputamt*0.85;
            printf("\n%f dollar= %f euro",inputamt,resultamt);
            break;

            default:
            printf("\ninvalid choice");
            break;
        }
        printf("\ndo you want to continue press 1");
        scanf("%d",&cttt);
        if(cttt==1){
            goto dollarconvertor;
        }
        printf("\n-----thank you dollar convertor------");
        break;

        euroconvertor:
        case 3:
        //euro to rupee or dollar
        printf("\nenter number of euro");
        scanf("%f",&inputamt);

        printf("\nenter your choice to convert your euro");
        printf("\n1-rupee\n2-dollar\n3-euro");
        printf("\nenter your currency");
        scanf("%d",&ch4);//ch2=2

        switch(ch4){
            case 1:
            resultamt = inputamt*102;
            printf("\n%f euro= %f rupee",inputamt,resultamt);
            break;
            case 2:
            resultamt = inputamt*1.18;
            printf("\n%f euro= %f dollar",inputamt,resultamt);
            break;
            case 3:
            resultamt = inputamt;
            printf("\n%f euro= %f euro",inputamt,resultamt);
            break;

            default:
            printf("\ninvalid choice");
            break;
            }
        printf("\ndo you want to continue press 2");
        scanf("%d",&ctt);
        if(ctt==2){
            goto euroconvertor;
        }
        printf("\n-----thank you euro convertor------");
        break;
    }
        printf("\n do you want to continue with main convertor press 5 or to stop press - 2");
            scanf("%d",&c);
            if(c==5){
                goto   convertor;
        }
        printf("\n--------------------thank you---------------");
        
        return 0;

}

