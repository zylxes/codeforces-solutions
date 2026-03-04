#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int cnt2=0;
    bool fl=true;
    while(fl){
        for(int i=0;i<n;i++){
            if(a[i]%(n-i)==0){
                cnt2++;
            }
            if(a[i]>0){
                fl=true;
            }
            else{
                fl=false;
            }
        }
        if(cnt2==n){
            int b[n];
            for(int k=0;k<n;k++){
                b[k]=a[k];
            }
            cout<<"YES\n";
            return;
        }
        else{
            for(int j=0;j<n;j++){
                a[j]=a[j]-j-1;
            }
        }
        cnt2=0;

    }
    cout<<"NO\n";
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