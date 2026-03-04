#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
    if(n%2!=0||n<4){
        cout<<"-1\n";
        return;
    }
    long long mini=ceil(1.0*n /6);
    long long maxi=n/4;
    cout<<mini<<" "<<maxi<<"\n";
    return;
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