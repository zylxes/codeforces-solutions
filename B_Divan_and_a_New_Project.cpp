#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<pair<long long,long long>> a(n);
    vector<long long> b(n);
    long long g;
    for(long long i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second=i;
    }
    sort(a.begin(),a.end());
    int c=0;
    long long time=0;
    long long f=1;
    for(long long i=n-1;i>=0;i--){
        time+=f*a[i].first*2;
        if(c==0)b[a[i].second]=f;
        else b[a[i].second]=0-f;
        c++;
        if(c==2)f++,c=0;
    }
    cout<<time<<"\n";
    cout<<"0 ";
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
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