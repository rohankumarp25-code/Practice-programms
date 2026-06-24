#include<stdio.h>
int main(){
    int height;
    printf("enter the height:");
    scanf("%d",&height);
for(int i=0;i<=height;i++){
    for(int j=height;j>=i;j--){
        printf(".");
        
    }
    printf("#");
    printf("\n");
}



}