#include <iostream>
using namespace std;

int main(){
    int t,k,n;
    cin>>t;
    while(t--){
        int o=0;
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>k;
            if(k%2){
                o++;
            }
        }
    if(o%2==0){
        cout<<"YES\n";
    }
        else{
            cout<<"NO\n";
        }
    }
    }