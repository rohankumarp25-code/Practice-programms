#include<stdio.h>

int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    if(n==2){
        printf("it is a prime number");
    }else if(n==3){
        printf("it is a prime number");
    }else if(n==5){
        printf("it is a prime number");
    }else if((n%2!=0)&&(n%3!=0)&&(n%5!=0)&&(n>5)){
        printf("it is a prime number");
    }else{
        printf("it is not a prime number");
    }
    return 0;
}