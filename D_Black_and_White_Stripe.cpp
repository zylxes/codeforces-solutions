#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    string s;
    cin>>n>>k>>s;
    if(n==1&&s[0]=='W'){
        cout<<"1\n";
        return;
    }
    int mini=n;
    int c=0;
    for(int i=0;i<=n-k;i++){
        string g=s.substr(i,k);
        if(i==0){
        c=count(g.begin(), g.end(), 'W');
        }
        else{
            if(s[i-1]=='W')c--;
            if(g[k-1]=='W')c++;
        }
        mini=min(mini,c);
        if(mini==0){
            cout<<"0\n";
            return;
        }
    }
    cout<<mini<<"\n";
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