#include<stdio.h>

int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    int sum = 0;
    int m=100;
    for(int i = 0; i < n; i++)
    {
        int temp = n/m;
        sum = sum + (temp*temp*temp);
        n = n%m;
        m = m/10;
    }
    printf("%i", sum);
}