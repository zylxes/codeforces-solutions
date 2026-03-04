#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long x;
    cin>>x;
    int y=9;
    while(x){
        int g=x%10;
        x/=10;
        y=min(y,g);
    }
    cout<<y<<"\n";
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