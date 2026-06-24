#include<iostream>
using namespace std;
int main(){
    int a,b;
char operation;
cout<<"enter the operation to perform (+/-/*//): "<<endl;
cin>>operation;
switch(operation){
    case '+':
    cout<<"enter the two numbers: "<<endl;
    cin>>a>>b;
    cout<<a+b;
    break;
    case '-':
    cout<<"enter the two numbers: "<<endl;
    cin>>a>>b;
    cout<<a-b;
    break;
    case '*':
    cout<<"enter the two numbers: "<<endl;
    cin>>a>>b;
    cout<<a*b;
    break;
    case '/':
    cout<<"enter dividend and divisor respectively: "<<endl;
    cin>>a>>b;
    cout<<a/b;
    default:
    cout<<"invalid operation";
    



}
return 0;



}