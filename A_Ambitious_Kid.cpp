#include <iostream>
using namespace std;

int main(){
    int t,k,b=0;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>k;
        if(i==0){
            b=k;
        }
        else if(abs(b)>abs(k)){
            b=k;
        }
    }
    cout<<abs(b);
}