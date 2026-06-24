#include<stdio.h>
#include<string.h>
int main(){
    int a,b,t1,c,d;
    char from[2];
    char to[2];
    scanf("%s %s",from,to);
    a=from[0]-'a';
    b=from[1]-1;
     c=to[0]-'a';
    d=to[1]-1;
    printf("From:%d %d\n",a,b);
     printf("To:%d %d",c,d);
    


    return 0;
}