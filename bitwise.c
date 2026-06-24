#include<stdio.h>
int main(){
    int a=3;
    int b=6;
    int c,result;
    printf("enter the choice number");
    scanf("%d",&c);
    switch(c){
    case 1:
    result=a&b;
    break;
    case 2:
    result=a|b;
    break;
    case 3:
    result=a^b;
    break;
    case 4:
    result=a&b;
    break;
    case 5:
    result=~b;
    break;
    case 6:
    result=a<<b;
    break;
    case 7:
    result=a>>b;
    break;

    }
    printf("%d",result);
    return 0;


}