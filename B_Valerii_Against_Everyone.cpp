#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    long long sumf=0;
    long long suml=0;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        a[i]=pow(2,a[i]);
        sumf+=a[i];
    }
    for(int i=n-1;i>=0;i--){
        sumf-=a[i];
        suml+=a[i];
        if(sumf==suml){
            cout<<"YES\n";
            return;
        }
    }
    sumf=0;
    suml=0;
    int k=1;
    int g=n-2;
    for
    cout<<"NO\n";
}

    
 
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin >> Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}