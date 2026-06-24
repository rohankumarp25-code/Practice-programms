#include<stdio.h>

int main(){
    int a,b;
    printf("enter the first number:");
    scanf("%d",&a);
    printf("enter the second number");
    scanf("%d",&b);
    if(a<b){
        printf("%d",a);
    }else if(b<a){
        printf("%d",b);

    }
}