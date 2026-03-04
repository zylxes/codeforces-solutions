#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k=pow(10,9)+7;
    cout<<(2022*(n*(n+1)*(4*n-1)/6))%k<<"\n";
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