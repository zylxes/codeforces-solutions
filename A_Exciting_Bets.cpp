#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n,m;
    cin>>n>>m;
    if(n==m){
    cout<<"0 0\n";
    return;
    }
    cout<<abs(n-m)<<" "<<min(m%abs(n-m),abs(n-m)-m%abs(n-m))<<"\n";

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