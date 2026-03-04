#include <bits/stdc++.h>
using namespace std;


void solve() {
    long long n;
    cin>>n;
    int c=0;
    if(n%2==0){
        while(n>=4)n-=4,c++;
        cout<<c+1<<"\n";
    }
    else cout<<0<<"\n";
    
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