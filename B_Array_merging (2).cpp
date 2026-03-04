#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long p;
    cin>>p;
    vector<long long> m(p);
    vector<long long> n(p);
    for(int i=0;i<p;i++){
        cin>>m[i];
    }
    for(int i=0;i<p;i++){
        cin>>n[i];
    }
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