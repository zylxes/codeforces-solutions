#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    int val=n/2;
    k--;
    cout<<((k+(n%2)*k/val)%n+1)<<"\n";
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