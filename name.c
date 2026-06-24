#include<stdio.h>
int main(){
    char first[]="ROHAN";
    char last[]="KUMAR";
    for(int i=0;i<5;i++){
        printf("%c",first[i]);
        if(first[i]=='\0'){
            break;
        }
    }

    printf(" ");
    for(int i=0;i<5;i++){
        printf("%c",last[i]);
        if(last[i]=='\0'){
            break;
    
        }
    }
}