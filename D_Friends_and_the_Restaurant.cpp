#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<pair<long long,long long>> a(n);
    vector<pair<long long,long long>> b(n);
    vector<pair<long long,long long>> c(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
    }
    for(int i=0;i<n;i++){
        cin>>a[i].second;
        b[i].first=a[i].second-a[i].first;
        b[i].second=i;
    }
    sort(b.begin(),b.end());
    for(int i=0;i<n;i++){
        c[i]=a[b[i].second];
    }
    int l=0;
    int m=n-1;
    int cnt=0;
    while(l<m){
        if(c[l].second+c[m].second>=c[l].first+c[m].first){
            cnt++;
            l++;
            m--;
        }
        else l++;
    }
    cout<<cnt<<"\n";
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