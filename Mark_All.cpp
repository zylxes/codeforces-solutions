#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    long long mini=a[0];
    for(long long i=1;i<n-2;i++){
        mini=min(a[i]+a[i+1],mini);
    }
    mini=min(mini,a[n-1]);
    cout<<mini<<"\n";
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