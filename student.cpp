#include<iostream>
#include<iomanip>
using namespace std;
float average;
class student{
    public:
    int reg;
    char name[20];
    int test[3];
    float average;
public:
    void getdata(){
        cout<<"Enter the roll no.: "<<endl;
        cin>>reg;
        cout<<"Enter the name: "<<endl;
        cin>>name;
        for(int i=0;i<3;i++){
            cout<<"enter the test "<<i+1<<" marks"<<endl;
            cin>>test[i];
        }

    }
    void calculate(){
int middle;
int sum=0;
int large=0;
int small=test[0];
for(int i=0;i<3;i++){
    sum=sum+test[i];
    if(test[i]>large){
        large=test[i];
    }
    if(test[i]<small){
        small=test[i];
    }
}
middle=sum-(large+small);
average=(large+middle)/2.0;




    }
    void output(){
        cout<<"Roll number: "<<reg<<endl;
        cout<<"Name: "<<name<<endl;
        for(int i=0;i<3;i++){
            cout<<"Test "<<i+1<<":"<<test[i]<<endl;
        }
        cout<<"Average: "<<average<<endl;

    }
};
int main(){
    student s[100];
    int n;
    cout<<"STUDENT RECORD"<<endl;
    cout<<"Enter the number of students: "<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        s[i].getdata();
        s[i].calculate();
        s[i].output();
    }
     cout<<"Roll No"<<setw(16)<<"Name"<<setw(10)<<"Test 1"<<setw(10)<<"Test 2"<<setw(10)<<"Test 3"<<setw(10)<<"average"<<endl;
    for(int i=0;i<n;i++){
    cout<<s[i].reg<<setw(16)<<s[i].name<<setw(10)<<s[i].test[0]<<setw(10)<<s[i].test[1]<<setw(10)<<s[i].test[2]<<setw(10)<<s[i].average<<endl;

    }
    return 0;

}