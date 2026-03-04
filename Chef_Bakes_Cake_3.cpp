#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    map<int,int> m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
    }
    sort(a.begin(),a.end());
    int maxi=a[n-1];
    int maxi1=0;
    for(int i=1;i<=maxi;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=min(a[j],i);
        }
        maxi1=max(maxi1,sum*50-i*n*30);
    }
    cout<<maxi1<<"\n";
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