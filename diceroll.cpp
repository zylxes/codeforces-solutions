#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=ceil((double)a[i]/x);
    }
    int sum1=0;
    for(int i=0;i<n;i++){
        sum1+=a[i];
    }
    cout<<ceil((double)sum1/x)<<" "<<sum<<"\n";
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