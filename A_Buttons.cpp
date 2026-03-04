#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a,b,c;
    cin>>a>>b>>c;
    if(a==b){
        if(c%2==0){
            cout<<"Second\n";
        }
        else{
            cout<<"First\n";
        }
    }
    else if(a>b){
        cout<<"First\n";
    }
    else{
        cout<<"Second\n";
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