#include<stdio.h>
#include<string.h>
void salt(char password[]);
int main(){
    char ch;
    int i;
    char password[100];
    char salt[]="123";
    printf("enter the password: ");
    for( i=0;ch!='\n';i++){
        scanf("%c",&ch);
        password[i]=ch;

    }
    password[i]='\0';
    strcat(password,salt);

}