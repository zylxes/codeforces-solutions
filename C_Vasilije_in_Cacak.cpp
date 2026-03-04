#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k,x;
    cin>>n>>k>>x;
    long long mnsum=0;
    long long mxsum=0;
    mnsum=k*(k+1)/2;
    mxsum=(n*(n+1)/2)-((n-k)*(n-k+1)/2);
    if(x<=mxsum&&x>=mnsum){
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