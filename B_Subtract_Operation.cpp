#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k;
    cin>>n>>k;
    vector<long long> a(n);
    map<long long,int> m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    for(int i=0;i<n;i++){
        if(m[a[i]-k]>0||m[a[i]+k]>0){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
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