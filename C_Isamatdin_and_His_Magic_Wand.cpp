#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin>>n;
  bool even=false,odd=false;
  vector<long long> a(n);
  for(int i=0;i<n;i++)cin>>a[i];
  for(int i=0;i<n;i++){
    if(a[i]%2)odd=true;
    else even=true;
    if(odd&&even){
        sort(a.begin(),a.end());
        break;
        // for(int j=0;j<n;j++){
        //     cout<<a[j]<<" ";
        // }
        // cout<<"\n";
        // return;
    }
  }
  for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
  }
  cout<<"\n";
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