#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int g=n+1;
    int c=1;
    while(c>0){
        c=0;
        for(int i=2;i*i<=g;i++){
        if(g%i==0)c++;
        }
        if(c>0)g++;
    }
    long long num=g;
    g=g+n;
    c=1;
    while(c>0){
        c=0;
        for(int i=2;i*i<=g;i++){
        if(g%i==0)c++;
        }
        if(c>0)g++;
    }
    cout<<g*num<<"\n";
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