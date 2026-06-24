#include<stdio.h>
#include<string.h>

int main(){
    
    for(int i=3;i>=0;i--){
        printf("\n");
        for(int j=0;j<i;j++){

            printf("*");
        }
    }
    return 0;

}