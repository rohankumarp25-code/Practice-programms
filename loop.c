#include<stdio.h>
 
int main(){
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            for(int k=0;k<5;k++){

                printf("(%d,%d,%d)",i,j,k);
            }
        }
        printf("\n");
    }

}