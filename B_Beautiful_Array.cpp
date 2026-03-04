#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n,k,b,s;
    cin>>n>>k>>b>>s;
    vector<long long> a(n);
    if(s>=k*b&&s<=k*b+(k-1)*n){
        a[0]=k*b;
        long long sum=k*b;
        for(int i=0;i<n;i++){
            if(s-sum<=0)break;
            a[i]+=min(k-1,s-sum);
            sum+=k-1;
        }
    }
    else{
        cout<<"-1\n";
        return;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<"\n";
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