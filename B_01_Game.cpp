#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s;
    cin>>s;
    int one=0,zero=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='0')zero++;
        else one++;
    }
    if(min(zero,one)%2==0)cout<<"NET\n";
    else cout<<"DA\n";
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