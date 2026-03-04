#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin>>n>>s;
    int lrev=0;
    map<int,int> m;
    for(int i=0;i<n;i++){
        if(s[i]==48)m[0]++;
        else m[1]++;
    }
    
    if(m[0]%2==0||m[0]==1){
        cout<<"BOB\n";
    }
    else{
        cout<<"ALICE\n";
    }
}
    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin>>Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}