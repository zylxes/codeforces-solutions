#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<pair<int,int>> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second=i+1;
    }
    sort(a.begin(),a.end());
    int c=0;
    for(int i=0;i<n;i++){
        int r=2*n/a[i].first;
        int j=(int)(lower_bound(a.begin(),a.end(),make_pair(r+1,0))-a.begin());
        if(j==n||a[j].first>=r+1)j--;
        while(j>=0){
            if(j!=i&&a[j].first*a[i].first==a[i].second+a[j].second)c++;
            j--;
        }
    }
    cout<<c/2<<"\n";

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