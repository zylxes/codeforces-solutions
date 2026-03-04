#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,x;
    cin>>n>>x;
    long long mini=1e18;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        mini=min(mini,a[i]);
    }
    sort(a.begin(),a.end());
    long long prevmid=0;
    long long l=0;
    long long amt=0;
    long long mid=0;
    long long r=x+mini;
    while(l<=r){
        mid=l+(r-l)/2;
        amt=0;
        for(int i=0;i<n;i++){
            if(mid>a[i]){
                amt+=mid-a[i];
            }
            else{
                i=n;
            }
        } 
        if(amt<x)l=mid+1,prevmid=mid;
        else if(x<amt)r=mid-1;
        else{
            cout<<mid<<"\n";
            return;
        }
    }
    cout<<min(prevmid,mid)<<"\n";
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