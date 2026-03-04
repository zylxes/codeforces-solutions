#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    string a;
    vector<int> b(n+1);
    cin>>a;
    char g=a[0];
    int maxi=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(a[i]==g){
            cnt++;
        }
        else{
            maxi=max(maxi,cnt);
            cnt=1;
        }
        g=a[i];
    }
    if(cnt!=0){
        maxi=max(maxi,cnt);
    }
    cout<<maxi+1<<"\n";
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
