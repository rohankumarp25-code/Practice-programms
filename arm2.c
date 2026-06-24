#include <stdio.h>
#include <math.h>

int main(){
    int n;
    int sum=0;
    printf("enter the no:");
    scanf("%d",&n);
    int k=log10(n)+1;
    int m=pow(10,k-1);
    int temp=n/m;
    for(int i=1;i<=k;i++)
    {
        sum=sum+pow(temp,k);
        temp=(n%m)*10/m;
        m=m/10;
        if(m==0){
            break;
        }
     }
     printf("%d",sum);
    }



