#include<stdio.h>

int main(){
    int first=0,second=1;
    int n,next;
    printf("enter the number of fibonacci numbers to be printed:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        next=first+second;
        printf("%d\n",next);
        first=second;
        second=next;
        

    }
    return 0;
}