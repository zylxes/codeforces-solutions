#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n,p;
    cin>>n>>p;
    vector<pair<long long,long long>> a(n);
    map<long long,long long> m;
    for(long long i=0;i<n;i++){
        cin>>a[i].first;
    }
    for(long long i=0;i<n;i++){
        cin>>a[i].second;
    }
    for(long long i=0;i<n;i++){
        m[a[i].second]+=a[i].first;
    }
    auto it=m.begin();
    long long sum=p;
    long long count=1;
    while((it->first<p||count==n)&&it!=m.end()){
        if(it->second<=n-count){
            sum+=it->first*it->second;
            count+=it->second;
        }
        else{
            sum+=it->first*(n-count);
            count=n;
        }
        it++;
    }
    if(count!=n){
        sum+=p*abs(count-n);
    }
    cout<<sum<<"\n";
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