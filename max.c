#include<stdio.h>
void max(int a,int b);
int main(){
    int a;
    int b;
    int *p1;
    int *p2;
    printf("enter the first number:");
    scanf("%d",&a);
    printf("enter the second number:");
    scanf("%d",&b);
    p1=&a;
    p2=&b;
    if(*p1>*p2){
        printf("greater number is:%d",a);
    }else 
    printf("the greater number is :%d",b);
}
