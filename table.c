#include<stdio.h>

int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    for(int i=1;i<=100;i++){
        printf("%d\n",n*i);
    }
    return 0;
}
