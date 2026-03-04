#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long k,x;
    cin>>k>>x;
    while(k--)x*=2;
    cout<<x<<"\n";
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