#include<stdio.h>
int main(){
    int n;
    int arr[100];
    int sum=0;
    printf("enter the number: ");
    scanf("%d",&n);
    int j=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            arr[j]=i;
            j++;
        }
        

    }
    for(int i=0;i<j;i++){
       // printf("%d",arr[i]);
        //printf("\n");
       sum=sum+arr[i];
    }
   //printf("%d",sum);
   (sum==n)?printf("the given number is a perfect number!."):printf("the given number is not a perfect number!..");
   return 0;
}