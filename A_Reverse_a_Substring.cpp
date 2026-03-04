#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin>>n>>s;
    for(int i=0;i<n-1;i++){
        if(s[i]>s[i+1]){
            cout<<"YES\n";
            cout<<i+1<<" "<<i+2<<"\n";
            return;
        }
    }
    cout<<"NO\n";
}  
 
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    solve();
    return 0;
}