#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    int a;
    int b;
    cin>>n>>a>>b;
    if(n==1){
        cout<<"YES\n";
        return;
    }
    else if(n-a-b>=2){
        cout<<"YES\n";
    }
    else if(n==a&&n==b){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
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