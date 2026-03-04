#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    int ops=0;
    while(n%3==0){
        if(n%6==0){
            n/=6;
        }
        else{
            n*=2;
        }
        ops++;
    }
    if(n==1)cout<<ops<<"\n";
    else cout<<"-1\n";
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