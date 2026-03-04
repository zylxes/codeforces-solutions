#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,m;
    cin>>n>>m;
    vector<long long> a(n);
    map<long long,int> f;
    for(int i=0;i<n;i++){
        cin>>a[i];
        f[a[i]%m]++;
    }
    int p=min(f[0],1);
    f[0]=0;
    auto it=f.begin();
    while(it!=f.end()){
        if(f[m-it->first]>0){
            p++;
            int mini=min(f[it->first],f[m-it->first]);
            f[it->first]=max(f[it->first]-mini-1,0);
            f[m-it->first]=max(f[m-it->first]-mini-1,0);
        }
        else p+=f[it->first],f[it->first]=0;
        if(f[it->first]==0)it++;
    }
    cout<<p<<"\n";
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