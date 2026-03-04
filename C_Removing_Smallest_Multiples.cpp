#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    string s;
    cin>>n>>s;
    vector<long long> a;
    for(int i=1;i<=n;i++){
        if(s[i-1]=='0')a.push_back(i);
    }
    long long sum=0;
    while(a.size()>0){
        int j=0;
        
    }
    for(int i=0;i<a.size();i++){
        cout<<a[i];
    }
    cout<<sum<<"\n";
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