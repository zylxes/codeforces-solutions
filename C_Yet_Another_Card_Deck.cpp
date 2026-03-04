#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n,x;
  cin>>n>>x;
  vector<int> first(51,-1);
  vector<int> b(x);
  for(int i=0;i<n;i++){
    int color;
    cin>>color;
    if(first[color]==-1){
      first[color]=i;
    }
  }
  for(int i=0;i<x;i++){
    cin>>b[i];
  }
  for(int i=0;i<x;i++){
    cout<<first[b[i]]+1<<" ";
    for(int j=0;j<51;j++){
      if(j!=b[i]){
        if(first[b[i]]>first[j])first[j]++;
      }
    }
    first[b[i]]=0;
  }
}


    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}