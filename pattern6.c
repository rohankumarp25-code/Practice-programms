#include<stdio.h>
int main(){
    int n;
    char ch='A';
    printf("enter the number:");
    scanf("%d",&n);
    for(int i=1;i<=4;i++){
        for(int j=1;j<=n;j++){
            printf("%c",ch);
            ch++;
            if(ch==66+n){
                ch=65;
            }
        }
        printf("\n");
    }
}