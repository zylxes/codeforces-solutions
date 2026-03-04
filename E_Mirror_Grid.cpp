#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    char a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    int c=0;
    double k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]=='0')c++;
            if(a[n-j-1][i]=='0')c++;
            if(a[n-i-1][n-j-1]=='0')c++;
            if(a[j][n-i-1]=='0')c++;
            k+=min(c,4-c)*0.25;
            c=0;
        }
    }
    cout<<k<<"\n";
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