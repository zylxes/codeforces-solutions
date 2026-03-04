#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long s,c,t;
    long long ops=0;
    cin>>s>>c>>t;
    ops=((c*t+t-1)+(s-1)-1)/(s-1);
    cout<<ops+t<<"\n";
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