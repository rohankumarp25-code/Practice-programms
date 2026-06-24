#include<stdio.h>
int main(){
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    if(n%2==0){
        printf("enter the odd number......");
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if((i==j)||(i+j==n+1)||((i<(n+1)/2&&i<j&&j<n)||(i>(n+1)/2&&j<i&&j>1))){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
}