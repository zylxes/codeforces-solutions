#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    long long g=a[n-1];
    long long c=1;
    long long ops=0;
    long long i=n-2;
    while(i>=0){
        if(a[i]!=g){
            i-=c;
            ops++;
            c*=2;
        }
        else{
            c++;
            i--;
        }
    }
    cout<<ops<<"\n";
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