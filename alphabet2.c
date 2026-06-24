#include<stdio.h>
int main(){
    char x='A';
    char*ptr=&x;
    printf("%c",x);
    for(int i=1;i<=25;i++){
        (*ptr)++;
        printf("%c",*ptr);
    }
    
}