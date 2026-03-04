#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,r,b;
    cin>>n>>r>>b;
    vector<string> a(2*n-1);
    if(b>=r-1){
        while(b--){
            cout<<"RB";
            r--;
        }
        if(r)cout<<"R\n";
        return;
    }
    else if(b>=r/2)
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