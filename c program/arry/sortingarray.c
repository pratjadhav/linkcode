#include <stdio.h>
#define max 20
int main() {
    int arr[max];
    int n, i, j, temp,k;

    printf("enter the number of elements in the array");
    scanf("%d", &n);

    for (i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("\narray element are\n");
    for (i=0; i<n; i++){
        printf("%d",arr[i]);
    }
    for (k=1;k<=n;k++){
        //i=n-1;
        temp = arr[n-1];//i=4
        for(j=i-1;j>=0;j--){//j=-1>=0
            arr[j+1]=arr[j];
        }
        arr[j+1]=temp;
        printf("\n");
        for(i=0; i<n; i++){
            printf("%5d",arr[i]);//10 20 30 40
        }
    }
}
