#include<stdio.h>
 void greet(char n);

 int main(){
    char nation;
    printf("enter the nationality:");
    scanf("%c",&nation);
    greet(nation);
    return 0;
 }
 void greet(char n){
    if(n=='i'){
        printf("Namaste");
    } else if(n=='f'){
        printf("Bonjour");
    }
 }