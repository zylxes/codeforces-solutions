#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int maxi=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(n==1){
        cout<<"0\n";
        return;
    }
    for(int i=0;i<n-1;i++){
        maxi=max(maxi,a[i]-a[i+1]);
    }
    maxi=max(maxi,a[n-1]-a[0]);
    for(int i=0;i<n-1;i++){
        maxi=max(maxi,a[n-1]-a[i]);
    }
    for(int i=1;i<n;i++){
        maxi=max(maxi,a[i]-a[0]);
    }
    cout<<maxi<<"\n";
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