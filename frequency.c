#include<stdio.h>
int main(){
    int n;
    int count=0;
    int a[]={1,2,3,4,4,5,5,6,5,5,5,7,8,9};
    printf("enter the number to be counted:");
    scanf("%d",&n);
    for(int i=0;i<14;i++){
        if(a[i]==n){
            count++;

        }
    }
    printf("%d",count);
}