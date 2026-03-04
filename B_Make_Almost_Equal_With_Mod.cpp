#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  long long maxi=0;
  vector<long long> a(n);
  for(int i=0;i<n;i++){
    cin>>a[i];
    maxi=max(a[i],maxi);
  }
  map<long long,int> mi;
  long long p=1;
  while(p*p<=maxi){
    if(maxi%p==0){
        for(int i=0;i<n;i++){
            long long g=a[i]%p;
            mi[g]++;
        }
        if(mi.size()==2){
            cout<<p<<"\n";
            return;
        }
        mi.clear();
        for(int i=0;i<n;i++){
            long long g=a[i]%(maxi/p);
            mi[g]++;
        }
        if(mi.size()==2){
            cout<<maxi/p<<"\n";
            return;  
        }
        mi.clear();
    }
    p++;
  }
  mi.clear();
  long long k=maxi;
  while(k*k>maxi){
    for(int i=0;i<n;i++){
        mi[a[i]%k]++;
        if(mi.size()==2){
            cout<<k<<"\n";
            return;
        }
    }
    k--;
    mi.clear();
  }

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