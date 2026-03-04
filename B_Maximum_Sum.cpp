#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,k;
    cin>>n>>k;
    vector<long long> a(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    long long maxi=0;
    long long sum=0;
    long long b=k;
    for(int i=0;i<n-b;i++)sum+=a[i];
    int s=0;
    int l=n-b;
    maxi=sum;
    while(k){
        sum+=a[l]-a[s]-a[s+1];
        maxi=max(maxi,sum);
        l++;s+=2;
        k--;
    }
    cout<<maxi<<"\n";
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