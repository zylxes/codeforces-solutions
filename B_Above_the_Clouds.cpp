#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    string s;
    cin>>n>>s;
    int i=0,j=n-1;
    bool f=false;
    for(int i=0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            if(s[i]==s[j]){
                f=true;
            }
        }
        if(f){
            cout<<"Yes\n";
            return;
        }
    }
    for(int i=n-1;i>1;i--){
        for(int j=i-1;j>0;j--){
            if(s[i]==s[j]){
                f=true;
            }
        }
        if(f){
            cout<<"Yes\n";
            return;
        }
    }
    cout<<"No\n";
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}