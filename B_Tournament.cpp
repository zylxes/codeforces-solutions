#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,j,k;
    cin>>n>>j>>k;
    vector<int> a(n);
    vector<int> b;
    cin>>a[0];
    int maxi=0;
    maxi=max(maxi,a[0]);
    for(int i=1;i<n;i++){
        cin>>a[i];
        maxi=max(a[i],maxi);
    }
    // for(int i=0;i<n;i++){
    //     if(a[i]>a[j-1]){
    //         b.push_back(a[i]);
    //     }
    // }
    // for(int i=0;i<b.size();i++){
    //     cout<<b[i]<<" ";
    // }
    // cout<<"\n";
    if(k>=2||maxi==a[j-1]){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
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