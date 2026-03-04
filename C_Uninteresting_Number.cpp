#include <bits/stdc++.h>
using namespace std;

void solve() {
  string n;
  cin>>n;
  long long sum=0;
  long long two=0;
  long long three=0;
  for(auto i:n){
    if(i=='2')two++;
    else if(i=='3')three++;
    sum+=i-48;
  }
  long long g=9;
  for(int i=0;i<=min(g,two);i++){
    for(int j=0;j<=min(g,three);j++){
        long long b=sum%9;
        b+=i*2+6*j;
            if(b%9==0){
                cout<<"YES\n";
                return;
            }
        }
    }
  cout<<"NO\n";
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