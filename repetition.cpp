#include<iostream>
#include<string>
using namespace std;
int main(){
    long long int current=1;
    long long int maxlen=1;
    string sequ;
    cin>>sequ;
    if(sequ.length()==0){
        return 0;
    }
    for(int i=1;i<sequ.length();i++){
        if(sequ[i]==sequ[i-1]){
            current++;
        }
        else{
            current=1;
        }
        maxlen=max(maxlen,current);
        
    }
    cout<<maxlen;
    return 0;


}