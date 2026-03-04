#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  vector<pair<long long,long long>> a(n);
  vector<long long> sum(n);
  for(int i=0;i<n;i++){
    cin>>a[i].first;
    a[i].second=i;
  }
  sort(a.begin(),a.end());
  sum[0]=a[0].first;
  for(int i=1;i<n;i++){
    sum[i]+=a[i].first+sum[i-1];
  }
  vector<long long> ans(n);
  for(int i=0;i<n;i++){
    int j=i;
    int found=i;
    while(j<n){
        pair<long long,long long> temp={sum[j]+1,INT_MIN};
        long long idx=lower_bound(a.begin(),a.end(),temp)-a.begin();
        idx--;
        if(idx==j){
            break;
        }
        found+=idx-j;
        j=idx;
    }
    ans[a[i].second]=found;
  }
  for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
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