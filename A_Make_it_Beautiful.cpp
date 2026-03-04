#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]<a[j+1]){
                swap(a[j],a[j+1]);
            }  
        }
    }
    int k=0;
    for(int i=0;i<n;i++){
        if(a[0]==a[i]){
            k++;
        }
    }
    if(k==n){
        cout<<"NO\n";
        return;
    }
    else{
        cout<<"YES\n";
        if(n>=3&&k>1){
        swap(a[0],a[k]);
        }
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<"\n";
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