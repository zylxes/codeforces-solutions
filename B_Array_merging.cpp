#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long k;
    cin>>k;
    vector<int> a(k);
    vector<int> b(k);
    map<int,int> m;
    map<int,int> p;
    int c=1;
    cin>>a[0];
    int g=a[0];
    for(int i=1;i<k;i++){
        cin>>a[i];
        if(a[i]==g)c++;
        else{
            m[g]=max(m[g],c);
            c=1;
        }
        g=a[i];
    }
    m[g]=max(m[g],c);
    cin>>b[0];
    g=b[0];
    c=1;
    for(int i=1;i<k;i++){
        cin>>b[i];
        if(b[i]==g)c++;
        else{
            p[g]=max(p[g],c);
            c=1;
        }
        g=b[i];
    }
    p[g]=max(p[g],c);
    int maxi=1;
    auto it=m.begin();
    while(it!=m.end()){
        maxi=max(it->second+p[it->first],maxi);
        it++;
    }
    it=p.begin();
    while(it!=p.end()){
        maxi=max(it->second+m[it->first],maxi);
        it++;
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