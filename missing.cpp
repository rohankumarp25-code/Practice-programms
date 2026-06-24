#include<iostream>
using namespace std;
int main(){
    int n;
    int arr[20];
    int missing;
    int s2=0;
    cout<<"Enter the limit: "<<endl;
    cin>>n;
    cout<<"Enter the numbers: "<<endl;
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
        s2=s2+arr[i];
    }
    missing=((n*(n+1))/(2))-s2;
    cout<<"The missing number is: "<<missing;
    return 0;
    

}