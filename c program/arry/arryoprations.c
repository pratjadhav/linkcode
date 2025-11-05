#include<stdio.h>
#define max 20
int main(){
    int arr[max];
    int n,j,search,flag,temp,i,k;
    int ch,ct, newvalue,loc;
    
    while(1){
        printf("\n1- create array \n2-search array  \n3-define array\n4- sort array \n5-insert array \n6-delate array");
        printf("\nenter your choice");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            printf("how many number do you want in array");
            scanf("%d",&n);//n=5
            //enter elements in array
            printf("enter  %d number in array\n",n);
            for(i=0;i<n;i++){
                scanf("%d",&arr[i]);
            }
            break;

            case 2:
            //dispaly elements from array
            printf("\n element in array");
            for(i=0;i<n;i++){
                printf("%5d",arr[i]);
            }
            break;

            case 3:
            flag=0;
            //searching
            printf("enter element to search in array\n");
            scanf("%d",&search);//search=40

            for(i=0;i<n;i++){
                if(arr[i]==search){
                    flag=1;
                    break;
                }
            }

            if(flag==1){
                printf("element found");
            }
            else{
                printf("element not found");
            }
            break;

            case 4:
            //sorting...
            for(i=0;i<n-1;i++){
                for(j=i+1;j<n;j++){
                    if(arr[i]>arr[j]){
                        temp=arr[i];
                        arr[i]=arr[j];
                        arr[j]=temp;
                    }
                }
                printf("\nafter %d",(i+1));
                for(k=0;k<n;k++){
                    printf("%5d",arr[k]);
                }
            }
            printf("\n\nafter final sorting....\n");
            for(k=0;k<n;k++){
                printf("%5d",arr[k]);
            }
            break;

            case 5:
            printf("\nenter location and new value ot insert in array\n  ");
            scanf("%d%d",&loc,&newvalue);

            for(i=n-1;i>=loc-1;i--){
                arr[i+1]=arr[i];
            }
            arr[i+1]=newvalue;
            arr[loc-1]=newvalue;
            n++;
            printf("\nnew value insert at %d location",newvalue,loc);
            break;

            case 6:
            printf("\nenter location to delete value");
            scanf("%d",&loc);
            //some code
            n--;
            printf("\n%d element deleted from array",temp);
            break;
        }
        printf("\ndo you want to continue press 1 to stop press 2");
        scanf("%d",&ct);
        if(ct!=1){
            break;
        }
    }
    printf("\n--------------thank you----------------");
}