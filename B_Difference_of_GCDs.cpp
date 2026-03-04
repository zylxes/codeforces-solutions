#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,l,r;
    cin>>n>>l>>r;
    vector<int> a(n);
    int k=0;
    while(k<n){
        int j=floor(double((l-1)/(k+1)));
        if((j+1)*(k+1)<=r){
            a[k]=(j+1)*(k+1);
            k++;
        }
        else{
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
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