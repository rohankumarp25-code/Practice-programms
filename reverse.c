#include<stdio.h>
void printarr(int a[],int n);
int main(){
    int n;
    int a[20];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(int i=0;i<(n/2);i++){
        a[i]=a[i]+a[n-i-1];
        a[n-i-1]=a[i]-a[n-i-1];
        a[i]=a[i]-a[n-i-1]; 
    }
    printarr(a,n);
}
void printarr(int a[],int n){
    for(int i=0;i<n;i++){
     printf("%d\t",a[i]);}
}