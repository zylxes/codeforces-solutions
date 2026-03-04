#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  vector<long long> a(n);
  map<long long, long long> m;
  set<int> b;
  for(int i=0;i<n;i++){
    cin>>a[i];
    m[a[i]]++;
    b.insert(a[i]);
    b.insert(a[i]+1);
  }
  long long last=0;
  long long res=0;
  long long g=0;
  for(auto i:b){
    res+=max(g,m[i]-last);
    last=m[i];
  }
  cout<<res<<"\n";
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