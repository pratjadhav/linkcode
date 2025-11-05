#include<stdio.h>
int main(){
    int cust_id;
    char cust_name[20];
    int units;
    float rate, sgst, cgst, total, final_total;

    // input from user
    printf("enter customer id:");
    scanf("%d", &cust_id);
    printf("enter customer name:");
    scanf("%s", cust_name);
    printf("enter units consumed:");
    scanf("%d", &units);

    // calculate rate and taxes
    if(units <= 100){
        rate = 3.33;
    }
    else if(units>100 && units<300){
        rate = 5.55;
    }
    else if(units>=300 && units<500){
        rate = 7.77;
    }
    else{
        rate = 11.11;
    }
    total = units * rate;
    sgst = 0.06 * total;
    cgst = 0.06 * total;
    final_total = total + sgst + cgst;

    // print electricity bill
    printf("\n\n\t\t-----------------electricity bill-----------------");
    printf("\n\t\tcustomer id: %d", cust_id);
    printf("\n\t\tcustomer name: %s", cust_name);
    printf("\n\t\tunits consumed: %d", units);
    printf("\n\t\trate per unit: %f", rate);
    printf("\n\t\ttotal amount: %f", total);
    printf("\n\t\tsgst: %f", sgst);
    printf("\n\t\tcgst: %f", cgst);
    printf("\n\t\tfinal total: %f", final_total);
}
