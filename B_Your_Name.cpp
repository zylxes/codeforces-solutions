#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  string s,t;
  cin>>n>>s>>t;
  map<int,int> m;
  map<int,int> m1;
  for(int i=0;i<n;i++){
    m[s[i]]++;
    m1[t[i]]++;
  }
  for(int i=0;i<n;i++){
    if(m[s[i]]!=m1[s[i]]){
        cout<<"NO\n";
        return;
    }
  }
  cout<<"YES\n";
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