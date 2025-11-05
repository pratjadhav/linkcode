#include<stdio.h>
int main()
{

    int ch1,ch2,ch3,ch4,ctt,cttt;
    int total=0;
    float cgst,sgst,finaltotal;
    int order=0;

    printf("\n1- starter\n2-vegmenu\n3-nonveg");
    printf("\nenter your choice ");
    scanf("%d",&ch1);//ch1

        switch(ch1){
            starter:
            case 1:
            printf("\n\t------------------starter--------------");
            printf("\n1- starter : 150");
            printf("\n2- starter : 250");
            printf("\n3- starter : 350");
            printf("\nenter your choice");
            scanf("%d",&ch2);

            switch(ch2){
                case 1:
                    total=total+150;
                    order++; break;
                    case 2:
                    total=total+250; 
                    order++;break;
                    case 3:
                    total=total+350; 
                    order++; break;

                    default: printf("\ninvalid choice");
                    break;
                }

                break;
                // veg menu start
                vegmenu:
            case 2:
            printf("\n\t------------------veg menu--------------");
            printf("\n1- vegmenu : 345");
            printf("\n2- vegmenu : 445");
            printf("\n3- vegmenu : 545");
            printf("\nenter your choice");
            scanf("%d",&ch3);

            switch(ch3){
                case 1: total=total+345; 
                order++; break;
                case 2: total=total+445;
                order++; break;
                case 3: total=total+545; 
                order++; break;
                default: printf("\ninvalid choice");
                break;
            }
            printf("\ndo you want to order vegmenu again press 2\n");
        scanf("%d",&ctt);
        if(ctt==2){
            goto vegmenu;
        }
            break;
            // non veg start
        case 3:
            printf("\n\t------------------nonveg menu-----------------");
            printf("\n1- nonveg : 445");
            printf("\n2- nonveg : 500");
            printf("\n3- nonveg : 200");
            printf("\nenter your choice");
            scanf("%d",&ch4);    
        switch(ch4){
            case 1: total=total+445; 
            order++; break;
            case 2: total=total+500; 
            order++; break;
            case 3: total=total+200; 
            order++; break;
            default: printf("\ninvalid choice"); break;
        }
        break;
        default:
            printf("\ninalid main menu choice");
    }
        if(order > 0){
            cgst = total* 0.06;
            sgst = total* 0.06;
            finaltotal=total+cgst+sgst;

            printf("\n\t\ttotal bill : %d",total);
            printf("\n\t\tcgst : %f",cgst);
            printf("\n\t\tsgst : %f",sgst);
            printf("\n\t\tfinaltotal : %f",finaltotal);
        }
        else{
            printf("\nno order found.......");
        }
        printf("\n--------------------------thank you------------------");
}       
