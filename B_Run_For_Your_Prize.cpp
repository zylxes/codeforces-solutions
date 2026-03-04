#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    int frnd=pow(10,6);
    int tyou=0,tfrnd=0;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    tyou=a[n-1]-1;
    int mini=tyou;
    for(int i=n-1;i>0;i--){
        tyou=tyou-a[i]+a[i-1],tfrnd=tfrnd+frnd-a[i];
        frnd=a[i];
        int mino=max(tfrnd,tyou);
        mini=min(mini,mino);
    }
    int k=pow(10,6);
    mini=min(mini,k-a[0]);
    cout<<mini<<"\n";
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}