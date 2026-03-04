#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,x;
    cin>>n>>x;
    vector<int> a;
    for(int i=0;i<n;i++){
        int k;
        cin>>k;
        if(k)a.push_back(i);
    }
    int maxi=0;
    if(a.size()>=x){
        for(int i=x-1;i<a.size();i++){
            int l=a[i-x+1];
            int c=l;
            if(i-x+1>0)c=a[i-x];
            int m;
            if(i<a.size()-2)m=a[i+1];
            else m=n;
            maxi=max(maxi,m-c);
        }
        cout<<maxi<<"\n";
    }
    else cout<<"-1\n";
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