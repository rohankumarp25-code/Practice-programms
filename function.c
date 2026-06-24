#include<stdio.h>
void printhello();
void printgb();

int main(){
    int a='e';
    printhello(a);
    printgb();
    return 0;
}
void printhello(a){
    printf("%d",a);
}
void printgb(){
    printf("good bye\n");
}