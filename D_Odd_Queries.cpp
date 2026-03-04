#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    int q;
    cin>>n>>q;
    vector<int> a(n);
    vector<long long> b(n+1,0);
    for(int i=0;i<n;i++){
        cin>>a[i];
        b[i+1]=b[i]+a[i];
    }
    while(q--){
        int l,r,k;
        cin>>l>>r>>k;
        int sum=b[l-1]+k*(r-l+1)+b[n]-b[r];
        if(sum%2==0){
            cout<<"NO\n";
        }
        else{
            cout<<"YES\n";
        }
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