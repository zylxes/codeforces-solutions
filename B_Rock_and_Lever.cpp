#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<long long> b(31,0);
    for(int i=0;i<n;i++){
        for(int j=30;j>=0;j--){
            if(a[i]&(1<<j)){
                b[j]++;
                break;
            }
        }
    }
    long long sum=0;
    for(int i=0;i<31;i++){
        sum+=(b[i]*(b[i]-1))/2;
    }
    cout<<sum<<"\n";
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