#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n,k;
    cin>>n>>k;
    long long sum=0;
    vector<pair<int,int>> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first>>a[i].second;
        sum+=a[i].second-a[i].first+1;
    }
    if(sum>k&&k-sum%k<=sum%k)cout<<sum%k<<"\n";
    else{
        if(sum>k){
            int l=a[0].first-1;
            for(int i=1;i<n;i++){
                l+=a[i].first-a[i-1].second-1;
                if(l>=k-sum%k){
                    cout<<k-sum%k<<"\n";
                    return;
                }
            }
        }
        else{
            cout<<k-sum<<"\n";
        }
    }

}

signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}