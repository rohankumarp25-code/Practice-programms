#include<stdio.h>
int main(){
int n;
int arr[100];
int odd=0;
int even=0;
int dif;
printf("enter the number of digits in your number:");
scanf("%d",&n);
printf("enter the number: ");
for(int i=0;i<n;i++){
    scanf("%1d",&arr[i]);


}
for(int i=0;i<n;i++){
    if(arr[i]%2==0){
        even=even+arr[i];
    }
    else{
        odd=odd+arr[i];
    }

}
printf("sum of even numbers is:%d",even);
printf("\n");
printf("sum of odd numbers is:%d",odd);
printf("\n");
dif=even-odd;
(dif<0)?printf("difference between even and odd is:%d",-dif):printf("difference between even and odd is:%d",dif);
return 0;







}
