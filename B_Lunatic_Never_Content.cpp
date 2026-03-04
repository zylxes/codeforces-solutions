#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    long long maxi=0;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        maxi=max(maxi,a[i]);
    }
    long long l=1,r=n-2;
    long long x=abs(a[0]-a[n-1]);
    long long z=1;
    while(l<r){
        x=gcd(abs(a[l]-a[r]),x);
        r--;
        l++;
    }
    if(x>maxi){
        cout<<0<<"\n";
    }
    else{
        cout<<x<<"\n";
    }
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