#include<iostream>
#include<cmath>
using namespace std;
int main(){
double a,b,c,img,real,det,r1,r2;
cout<<"enter the coeficients with sign:"<<endl;
cin>>a>>b>>c;
det=b*b-4*a*c;
if(det>0){
    r1=(-b+sqrt(det))/2*a;
    r1=(-b-sqrt(det))/2*a;
    cout<<r1<<endl;
    cout<<r2<<endl;  
}
else if(det==0){
    r1=-b/2*a;
    r2=r1;
     cout<<r1<<endl;
    cout<<r2<<endl;  
}
else{
    cout<<"Roots are imaginary!..";
}

return 0;

}






