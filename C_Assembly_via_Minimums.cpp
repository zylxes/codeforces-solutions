#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  map<long long, long long> m;
  for(int i=0;i<n*(n-1)/2;i++){
    long long b;
    cin>>b;
    m[b]++;
  }
  int sum=0;
  auto it=m.begin();
  long long g=n-1;
  while(it!=m.end()&&g){
    int k=it->second;
    if(k==1){
        g--;
        break;
    }
    for(int i=1;i<=n;i++){
        if((n-i-sum)*i+i*(i-1)/2==k){
            m[it->first]=i;
            g-=i;
            sum+=i;
            break;
        }
    }
    it++;
  }
  auto git=m.begin();
  while(git!=m.end()){
    while(git->second--){
        cout<<git->first<<" "; 
    }
    git++;
  }
  cout<<1000000000<<"\n";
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