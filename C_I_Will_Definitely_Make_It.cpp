#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int wl=1;
    int pl=a[k-1];
    int time=0;
    int ind=0;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        if(a[i]==pl)ind=i;
    }
    while(pl!=a[n-1]&&ind<n){
        time=a[ind+1]-pl;
        if(pl-wl>=(time-1)){
            wl+=time;
            pl=a[ind+1];
            ind++;
        }
        else{
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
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