#include<stdio.h>
int main(){
    int a=3;
    int b=6;
    int inc,dec;
    inc=++a+(++b);
    printf("%d ",inc);
    dec=--a+(--b);
    printf("%d ",dec);

}