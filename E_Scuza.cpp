#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,q;
    cin>>n>>q;
    vector<long long> a(n);
    vector<pair<long long,long long>> b(q);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<q;i++){
        long long k;
        cin>>k;
        b[i]={k,i};
    }
    sort(b.begin(),b.end());
    vector<long long> ans(q);
    long long sum=0;
    int j=0;
    for(int i=0;i<q;i++){
        while(j<n&&a[j]<=b[i].first){
            sum+=a[j];
            j++;
        }
        ans[b[i].second]=sum;
    }
    for(int i=0;i<q;i++){
        cout<<ans[i]<<" ";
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