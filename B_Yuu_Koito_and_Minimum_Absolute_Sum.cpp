#include <bits/stdc++.h>
using namespace std;


void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(a[n-1]==-1&&a[0]==-1){
        a[n-1]=0,a[0]=0;
    }
    else if(a[n-1]==-1)a[n-1]=a[0];
    else if(a[0]==-1)a[0]=a[n-1];
    long long ans=a[n-1]-a[0];
    cout<<abs(ans)<<"\n";
    for(int i=0;i<n;i++){
        if(a[i]!=-1){
            cout<<a[i]<<" ";
        }
        else cout<<"0 ";
    }
    cout<<"\n";
    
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