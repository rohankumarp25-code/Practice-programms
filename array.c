#include<stdio.h>
int main(){
    int n;
 int arr[100];
    printf("enter number of digits in your number: ");
   scanf("%d",&n);
    printf("enter the number: ");
    for(int i=0;i<n;i++){
scanf("%1d",&arr[i]);

    }
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
    return 0;
}