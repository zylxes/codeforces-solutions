#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    long long one=0,zero=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==0)zero++;
        if(a[i]==1)one++;
    }
    long long k=one*pow(2,zero);
    cout<<k<<"\n";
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