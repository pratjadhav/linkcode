#include<stdio.h>
#define max 20
int main(){

    int arr[max];
    int n,j,i,k,evencnt,oddcnt,evensum,oddsum;
    int evenarra[max],oddarr[max];

    evencnt=0;
    oddcnt=0;
    evensum=0;
    oddsum=0;
    j=0;
    k=0;

    printf("\nhow many element do you want in array\n");
    scanf("%d",&n);

    printf("enter element in array");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if(arr[i]%2==0){
            evenarra[j]=arr[i];
            evensum=evensum+arr[i];
            evencnt++;
            j++;
        }
        else{
            oddarr[k]=arr[i];
            k++;
            oddsum=oddsum+arr[i];
            oddcnt++;
        }
    }
    printf("\ntotal even number are %d and sum of even number is : %d\n",evencnt,evensum);
    for(i=0;i<j;i++){
        printf("%5d",evenarra[i]);
    }
        printf("\ntotal odd number are %d and sum of odd number is: %d",oddcnt,oddsum);
        for(i=0;i<k;i++){
        printf("%5d",oddarr[i]);
    }
}

