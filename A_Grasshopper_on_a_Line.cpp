#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x,k;
    cin>>x>>k;
    if(x%k==0){
        cout<<2<<"\n";
        cout<<x-1<<" "<<1<<"\n";
    }
    else{
        cout<<1<<"\n";
        cout<<x<<"\n";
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