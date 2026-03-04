#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string w="hello";
    cout<<w.substr(0,2)+w.substr(2);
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