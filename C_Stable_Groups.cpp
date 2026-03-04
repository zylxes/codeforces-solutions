#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k,x;
    cin>>n>>k>>x;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    vector<long long> l;
    long long ans=1;
    for(long long i=0;i<n-1;i++){
        if(a[i+1]-a[i]>x){
            ans++,l.push_back(i);
        }
    }
    vector<long long> m;
    if(k){
    for(auto i:l){
        long long p=ceil(((double)a[i+1]-a[i]-1)/(x));
        if(k>=p)m.push_back(p);
    }
    sort(m.begin(),m.end());
    int j=0;
    while(k>0&&ans>1&&j<m.size()){
        if(k>=m[j]){
            k-=m[j];
            ans--;
        }
        else break;
        j++;
    }
}
    cout<<ans<<"\n";
}
    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}