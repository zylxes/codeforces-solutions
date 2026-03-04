#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    int a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]!=a[n-i-1][n-j-1]&&k>0){
                a[i][j]=a[n-1-i][n-j-1];
                k--;
            }
            else if(a[i][j]==a[n-i-1][n-j-1])continue;
            else{
                cout<<"NO\n";
                return;
            }
        }
    }
    if((k%2!=0&&n%2==0))cout<<"NO\n";
    else cout<<"YES\n";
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