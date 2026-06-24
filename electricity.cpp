#include<iostream>
#include<string>
using namespace std;
int main(){
    float a,b;
    string name;
    cout<<"Enter the name of user: ";
    getline(cin,name);
    cout<<"Enter the No. of units consumed by the user: "<<endl;
    cin>>a;
    if(a>0&&a<=100){
        b=50+a*1.5;
    }
    else if(a>=101&&a<=200){
        b=50+a*1.8;
    }
    else{
        b=50+a*2.5;
    }
    (b>300)?b=b+0.15*b:b=b;
    cout<<"The user is:"<<name<<endl;
    cout<<"No.of units consumed is:"<<a<<endl;
    cout<<"The total calculated charges are:"<<b;
    return 0;









}