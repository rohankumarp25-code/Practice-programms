#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++){
        int smallest=i;
        for(int j=i+1;j<n;j++){
          if(arr[j]<arr[smallest]){
            smallest=j;
          }
           arr[j]=arr[j]+arr[smallest];
                arr[smallest]=arr[j]-arr[smallest];
                arr[j]=arr[j]-arr[smallest];

        }
    }
    printf("sorted array looks like :");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}