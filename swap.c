#include<stdio.h>
int main(){
    int a=6;
    int b=3;
    int temp=a;
    a=b;
    b=temp;
    printf("%d %d",a,b);
}