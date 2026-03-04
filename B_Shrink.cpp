#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    cout<<1<<" ";
    while(n>2){
        cout<<n<<" ";
        n--;
    }
    cout<<"2\n";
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