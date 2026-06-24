#include<stdio.h>
 int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    if(n%5==0&&n%11==0){ 
        printf("the given number is divisible by both 11 and 15");
    }else{
        printf("the given number is not divisible by 11 and 15");
    }
    return 0;

 }