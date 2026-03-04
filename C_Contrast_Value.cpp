#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  vector<long long> a(n);
  for(int i=0;i<n;i++){
    cin>>a[i];
  }
  int b=n;
  map<long long,int> m;
  for(int i=1;i<n-1;i++){
    int g=abs(a[i]-a[i-1]);
    int h=abs(a[i]-a[i+1]);
    int k=abs(a[i-1]-a[i+1]);
    if(g+h==k) a[i]=a[i-1],b--;
  }
  if(b==2&&a[n-2]-a[n-1]==0)b=1;
  cout<<b<<"\n";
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