#include<stdio.h>
int fact(int n);

int main(){
    int n;
    printf("factorial of the number is:%d",factN);
    fact(5);

}
 
int fact(int n){
    int factNm1=fact(n-1);
    int factN=factNm1*n;
    return factN;
}