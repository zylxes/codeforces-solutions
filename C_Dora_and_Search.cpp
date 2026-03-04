#include <bits/stdc++.h>
using namespace std;

void solve() {
  long long n;
  cin>>n;
  vector<long long> a(n);
  vector<long long> b(n);
  for(int i=0;i<n;i++){
    cin>>a[i];
    b[i]=a[i];
  }
  sort(b.begin(),b.end());
  int i=0;
  int j=n-1;
  int l=0;
  int m=n-1;
  while(i<j){
    if(a[i]==b[l]){
        i++;
        l++;
    }
    else if(a[i]==b[m]){
        i++;
        m--;
    }
    if(a[j]==b[l]){
        j--;
        l++;
    }
    else if(a[j]==b[m]){
        j--;
        m--;
    }
    if(a[i]!=b[l]&&a[i]!=b[m]&&a[j]!=b[l]&&a[j]!=b[m]){
        cout<<i+1<<" "<<j+1<<"\n";
        return;
    }
  }
  cout<<"-1\n";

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