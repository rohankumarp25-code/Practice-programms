#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    long long int n;
    cin>>n;
    if(n==0){
        return 0;
    }
    for(int i=0;n!=1;i++){
        if(n%2==0){
            n=n/2;
        }
        else{
            n=3*n+1;
        }
        cout<<n<<setw(5);
    }
    return 0;
}