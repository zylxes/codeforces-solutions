#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    int t;
    cin>>n>>t;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int c=0;
    int cmax=0;
    for(int i=0;i<n;i++){
        if(a[i]==1){
            c=i;
            break;
        }
    }
        for(int i=0;i<n;i++){
        if(a[i]==1){
            cmax=i;
        }
        
}
if((cmax-c)>=t){
    cout<<"NO\n";
}
else{
    cout<<"YES\n";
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