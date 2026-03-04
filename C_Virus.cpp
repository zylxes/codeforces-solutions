#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    long long m;
    cin>>n>>m;
    vector<long long> a(m);
    for(int i=0;i<m;i++)cin>>a[i];
    int x=0;
    vector<int> b;
    for(int i=1;i<m;i++){
        b.push_back(a[i]-a[i-1]);
    }
    b.push_back(n-a[m-1]+a[0]-1)
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin>>Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}