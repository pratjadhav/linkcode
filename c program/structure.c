#include <stdio.h>
#include <string.h>
struct employee
{
    int id;
    char name[10];
    float salary;
};

int main()
{
    int n;
    printf("enter no of employee:\n");
    scanf("%d", &n);
    struct employee e1[n];
    // take value
    for (int i = 0; i < n; i++)
    {
        printf("enter details of employee \n");
        printf("enter id :");
        scanf("%d", &e1[i].id);
        printf("enter name :");
        scanf("%s", e1[i].name);
        printf("enter Salary :");
        scanf("%f", &e1[i].salary);
    }
    // print values
    printf("employee details\n");
    for (int i = 0; i < n; i++)
    {
        printf("\n--------------------\n");
        printf("id no:%d\n", e1[i].id);
        printf("name :%s\n", e1[i].name);
        printf("salary :%.2f\n", e1[i].salary);
    }
    /*strcpy(e1.name,"pratik");
    e1.id=101;
    e1.salary=45000;
    printf("name :%s\n",e1.name);
    printf("id :%d \n",e1.id);
    printf("salary : %f\n",e1.salary);

    struct employee e2;
    strcpy(e2.name,"john");
    e2.id=102;
    e2.salary=30000;
    printf("name :%s\n",e2.name);
    printf("id :%d \n",e2.id);
    printf("salary : %f\n",e2.salary);*/
}