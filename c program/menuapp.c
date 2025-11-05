#include<stdio.h>
int main(){
    int ch1,ch2,ct,ctt,cttt,ch3,ch4;
    int total=0;
    float cgst,sgst,finaltotal;
    int order=0;

    printf("\n1- starter\n2-vegmenu\n3-nonveg");
    printf("\nenter your choice ");
    scanf("%d",&ch1);//ch1

    if(ch1==1){

        starter:

        printf("\n\t------------------starter--------------");
        printf("\n1- starter : 150");
        printf("\n2- starter : 250");
        printf("\n3- starter : 350");
        printf("\nenter your choice");
        scanf("%d",&ch2);

        if(ch2==1){
            total=total+150;
        }
        else if(ch2==2){
            total=total+250;
        }
        else if(ch2==3){
            total=total+350;
        }

        if(ch2<=3){
            order++;
            printf("\n%d order is confirmed....",order);
        }
        printf("\ndo you want to order starter again press 1\n");
        scanf("%d",&ct);
        if(ct==1){
            goto starter;
        }
        printf("\n-------------------thank you starter end here-----------\n");
    }//end of starter

    else if(ch1==2){
        vegmenu:
        printf("\n\t------------------veg menu--------------");
        printf("\n1- vegmenu : 345");
        printf("\n2- vegmenu : 200");
        printf("\n3- vegmenu : 100");
        printf("\n enter your choice");
        scanf("%d",&ch3);

        if(ch3==1){
            total=total+345;
        }
        else if(ch3==2){
            total=total+200;
        }
        else if(ch3==3){
            total=total+100;
        }

        if(ch3<=3){
            order++;
            printf("\n%d order is confirmed....",order);
        }
        printf("\ndo you want to order vegmenu again press 2\n");
        scanf("%d",&ctt);
        if(ctt==2){
            goto vegmenu;
        }
        printf("\n-------------------thank you vegmenu end here-----------\n");
    }//end vegmenu

    else if(ch1==3){
        nonveg:
        printf("\n\t------------------nonveg menu--------------");
        printf("\n1- nonve : 445");
        printf("\n2- nonveg: 500");
        printf("\n3- nonveg : 200");
        printf("\n enter your choice");
        scanf("%d",&ch4);

        if(ch4==1){
            total=total+345;
        }
        else if(ch4==2){
            total=total+200;
        }
        else if(ch4==3){
            total=total+100;
        }

        if(ch4<=3){
            order++;
            printf("\n%d order is confirmed....",order);
        }
        printf("\ndo you want to order nonvegmenu again press 2\n");
        scanf("%d",&cttt);
        if(cttt==2){
            goto nonveg;
        }
        printf("\n-------------------thank you nonvegmenu end here-----------\n");
    }
    else{
        printf("\ninvalid.....");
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
