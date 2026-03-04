#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n=0;
    cin>>n;
    map<string,int> m;
    string a="";
    for(int i=0;i<n;i++){
        cin>>a;
        if(m[a]==0){
            cout<<"OK\n";
            m[a]++;
        }
        else{
            cout<<a<<m[a]<<"\n";
            m[a]++;
        }
    }
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}