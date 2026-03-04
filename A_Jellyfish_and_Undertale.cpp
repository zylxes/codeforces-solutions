#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long a,b,n;
    cin>>a>>b>>n;
    long long c[n];
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
    long long g=b;
    for(long long i=0;i<n;i++){
        if(c[i]<a){
            g+=c[i];
        }
        else{
            g+=a-1;
        }
    }
    cout<<g<<"\n";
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

