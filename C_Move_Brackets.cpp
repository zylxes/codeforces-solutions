#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin>>n>>s;
    int c=0;
    int g=0;
    for(int i=0;i<n;i++){
        if(s[i]=='('&&c>=0)c++;
        else if(s[i]=='('&&c<0)c=1;
        else if(c<=0)c=-1;
        else c--;
        if(c<0)g++;
    }
    cout<<g<<"\n";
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