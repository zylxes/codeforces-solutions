#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,k;
    cin>>n>>k;
    long long sum=0;
    int a[n*k];
    for(int i=0;i<n*k;i++){
        cin>>a[i];
    }
    
    int med=(n+1)/2;
    int low=(med-1)*k;
    for(int i=low;i<n*k;i+=n-med+1){
        sum+=a[i];
    }
    cout<<sum<<'\n';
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