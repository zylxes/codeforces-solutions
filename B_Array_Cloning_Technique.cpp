#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    map<int,int> m;
    int maxi=0,g=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        if(maxi<m[a[i]]){
            g=a[i];
            maxi=m[a[i]];
        }
    }
    if(m.size()==1){
        cout<<0<<"\n";
        return;
    }
    int cln=0;
    int ops=0;
    while(m[g]<n){
        cln+=1;
        while(maxi--){
            m[g]++;
            ops++;
            if(m[g]==n){
                cout<<cln+ops<<"\n";
                return;
            }
        }
        maxi=m[g];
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
