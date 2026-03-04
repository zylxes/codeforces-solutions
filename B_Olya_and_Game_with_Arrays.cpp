#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<vector<long long>> a(n);
    int m;
   for(int i=0;i<n;i++){
    cin>>m;
    for(int j=0;j<m;j++){
        long long k;
        cin>>k;
        a[i].push_back(k);
    }
    sort(a[i].begin(),a[i].end());
   }
   sort(a.begin(),a.end());
   long long sum=a[0][0];
   long long mini=a[0][1];
   for(int i=0;i<n;i++){
    sum+=a[i][1];
    mini=min(mini,a[i][1]);
   }
   cout<<sum-mini<<"\n";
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