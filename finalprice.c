#include <stdio.h>
int main(){
    float price[2];
    float finpric;
    printf("enter the price of item 1:");
    scanf("%f",&price[0]);
    printf("enter the price of item 2:");
    scanf("%f",&price[1]);
    printf("enter the price of item 3:");
    scanf("%f",&price[2]);
    finpric=price[0]+price[1]+price[2]+(price[0]+price[1]+price[2])*0.18;
    printf("%f",finpric);

}