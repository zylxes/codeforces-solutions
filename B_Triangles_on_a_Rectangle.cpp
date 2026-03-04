#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long w,h;
    cin>>w>>h;
    long long as,bs,cs,ds;
    vector<long long> a;
    vector<long long> b;
    vector<long long> c;
    vector<long long> d;
    cin>>as;
    for(long long i=0;i<as;i++){
        long long g=0;
        cin>>g;
        a.push_back(g);
    }
    cin>>bs;
    for(long long i=0;i<bs;i++){
        long long g=0;
        cin>>g;
        b.push_back(g);
    }
    cin>>cs;
    for(long long i=0;i<cs;i++){
        long long g=0;
        cin>>g;
        c.push_back(g);
    }
    cin>>ds;
    for(long long i=0;i<ds;i++){
        long long g=0;
        cin>>g;
        d.push_back(g);
    }
    long long maxi=0;
    maxi=max(maxi,(a[as-1]-a[0])*max(c[cs-1],c[0]));
    maxi=max(maxi,(a[as-1]-a[0])*max(d[ds-1],d[0]));
    maxi=max(maxi,(a[as-1]-a[0])*h);

    maxi=max(maxi,(b[bs-1]-b[0])*max(c[cs-1],c[0]));
    maxi=max(maxi,(b[bs-1]-b[0])*max(d[ds-1],d[0]));
    maxi=max(maxi,(b[bs-1]-b[0])*h);

    maxi=max(maxi,(c[cs-1]-c[0])*max(b[bs-1],b[0]));
    maxi=max(maxi,(c[cs-1]-c[0])*max(a[as-1],a[0]));
    maxi=max(maxi,(c[cs-1]-c[0])*w);

    maxi=max(maxi,(d[ds-1]-d[0])*max(b[bs-1],b[0]));
    maxi=max(maxi,(d[ds-1]-d[0])*max(a[as-1],a[0]));
    maxi=max(maxi,(d[ds-1]-d[0])*w);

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