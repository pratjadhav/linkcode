#include<stdio.h>
int main(){
     int empid;
     char empname[10];
     int basicsalary;
     float hra, ta,ma, pf, grosssalary;
     printf("enter employee id: ");
     scanf("%d", &empid);
     printf("enter employee name:");
     scanf("%s", empname);
     printf("enter basicsalary:");
     scanf("%d", &basicsalary);
    hra = 0.1 * basicsalary;
    ta = 0.05 * basicsalary;
    ma = 0.02 * basicsalary;
    pf = 0.12 * basicsalary;
     grosssalary = basicsalary + hra + ta + ma - pf;
     
    //print salary slip
     printf("\n\t\t----------------employee salary slip----------------");
     printf("\n\t\temployee id: %d\t|", empid);
     printf("\n\t\temployee name: %s\t|", empname);
     printf("\n\t\tbasic salary: %d\t|", basicsalary);
     printf("\n\t\thra \t|\t %.2f", hra);
     printf("\n\t\tta \t|\t %.2f", ta);
     printf("\n\t\tma \t|\t %.2f", ma);
     printf("\n\t\tpf \t|\t %.2f", pf);
     printf("\n\t\tgross salary: %.2f", grosssalary);
     
     if(basicsalary<10000){
          hra = 0.07 * basicsalary;
          ta = 0.06 * basicsalary;
          ma = 0.05 * basicsalary;
          pf = 0.04 * basicsalary;
     }
     else if((basicsalary>=10000)&&(basicsalary<20000)){
         hra = 0.08 * basicsalary;
         ta = 0.07 * basicsalary;
         ma = 0.06 * basicsalary;
         pf = 0.05 * basicsalary;
     }
     else{
         hra = 0.09 * basicsalary;
         ta = 0.08 * basicsalary;
         ma = 0.07 * basicsalary;
         pf = 0.05 * basicsalary;
     }
     return 0;
}