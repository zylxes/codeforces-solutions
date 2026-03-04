#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    long long sum=1;
    for(int i=1;i<n;i++){
        if(sum>=a[i])sum+=a[i];
        else{
            cout<<"NO\n";
            return;
        }
    }
    if(n>1)cout<<"YES\n";
    else if(sum==a[0])cout<<"YES\n";
    else cout<<"NO\n";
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
