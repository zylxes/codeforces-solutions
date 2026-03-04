#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int sum=0;
    int maxi=0;
    int maxim=0;
    int maxi2=0;
    for(int i=0;i<min(n,k);i++){
        sum+=a[i];
        maxim=max(b[i],maxim);
        maxi=maxim*(k-i-1);
        maxi2=max(maxi+sum,maxi2);
    }
    cout<<maxi2<<"\n";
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