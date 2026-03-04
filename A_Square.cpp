#include <bits/stdc++.h>
using namespace std;

void solve() {
  int a,b,c,d;
  cin>>a>>b>>c>>d;
  if(a==b&&a==c&&a==d)cout<<"YES\n";
  else cout<<"NO\n";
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