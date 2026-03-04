#include <bits/stdc++.h>
using namespace std;

void solve() {
    long a,b,c,d=0;
    cin>>a;
    cin>>b;
    cin>>c;
    cin>>d;
    if((a+d-b>=c)&&(b<=d)){
        cout<<(d-b)+(a+d-b-c)<<"\n";
    }
    else{
        cout<<"-1\n";
    }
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