#include<stdio.h>

int main(){
    int a,b;
    int sum=0;
    printf("enter first no:");
    scanf("%d",&a);
    printf("enter second no:");
    scanf("%d",&b);
    for(int i=a;i<=b;i++){
        sum=sum+i;
    }
    printf("sum is:%d",sum);
    return 0;
}