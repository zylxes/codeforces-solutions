#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    int c=0;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(n==1){
        cout<<0<<"\n";
        return;
    }
    for(int i=n-1;i>0;i--){
            while(a[i]<=a[i-1]&&a[i-1]>0){
                a[i-1]/=2;
                c++;
            }
            if(a[i-1]==a[i]){
                cout<<-1<<"\n";
                return;
            }
    }
    cout<<c<<"\n";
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