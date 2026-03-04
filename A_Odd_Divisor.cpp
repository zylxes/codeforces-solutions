#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n;
    cin>>n;
        if(n%2==0){
            while(n%2==0){
                n/=2;
            }
            if(n>1){
                cout<<"YES\n";
                return;
            }
            cout<<"NO\n";
            return;
        }
        cout<<"YES\n";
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