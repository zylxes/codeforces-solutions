#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int o=0,e=0,oi=0,ei=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            e++;
            ei=i+1;
        }
        else{
            o++;
            oi=i+1;
        }
    }
    if(o==1){
        cout<<oi<<"\n";
    }
    else{
        cout<<ei<<"\n";
    }
}