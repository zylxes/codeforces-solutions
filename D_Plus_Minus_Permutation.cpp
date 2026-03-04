#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,x,y;
    cin>>n>>x>>y;
    if(x==y){
        cout<<"0\n";
        return;
    }
    map<long long,long long>m;
    long long fr=max(x,y);
    long long se=min(x,y);
    long long p=n/x;
    long long q=n/y;
    long long r=n/lcm(x,y);
    p-=r;
    q-=r;
    long long per=0;
    per+=((double)p/2)*(n+n-p+1);
    per-=((double)q/2)*(1+q);
    cout<<per<<"\n";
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