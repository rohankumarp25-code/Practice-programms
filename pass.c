#include<stdio.h>

int main(){
    int marks;
printf("enter the marks:");
scanf("%d",&marks);
if(marks>30){
    printf("student has passed the exam! congratulations");
}else{
    printf("student has failed the exam");
}
}