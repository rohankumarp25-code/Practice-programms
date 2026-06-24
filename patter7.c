#include<stdio.h>
int main(){
    int n;
    int ch='A';
    printf("enetr the height: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            for(int j=1;j<i;j++){
                printf("%d",j);
            }
            printf("\n");
        }
        else{
            for(int k=1;k<i;k++){
                printf("%c",ch);
                if(k>i){
                    ch=65;
                }
                ch++;
            }
            printf("\n");
        }
    }
}