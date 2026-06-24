#include<stdio.h>

int main(){
    int a,b;
    int r=1;
    printf("enter the base:");
    scanf("%d",&a);
    printf("enter the power:");
    scanf("%d",&b);
    for(int i=0;i<b;i++){
        r = r * a;
    }
    printf("%i", r);
}