#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int g=1;
    while(n!=1){
        int k=g*10;
        while(n%k==0)n/=k;
        k=g*10+1;
        while(n%k==0)n/=k;
        
    }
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