#include<stdio.h>
int main(){
    int n;
    for(int i=0;i!=32;i++){
         printf("enter the number: ");
    scanf("%d",&n);
        if(n>40){
            printf("the number is too high!!\n");
        }
        else if(n<20){
            printf("the number is too low!.\n");
        }
        else if(n==32){
            printf("congratulations!....");
            break;
        }
        else if(n>32&&n<=40){
            printf("little bit lower!.\n");
        }
        else{
             printf("little bit higher!.\n");
        }

    }
    return 0;
    
}