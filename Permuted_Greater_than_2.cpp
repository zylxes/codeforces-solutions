#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    map<int,int> m;
    int x=0;
    for(int i=0;i<=2;i++){
        cin>>m[i];
        x+=m[i];
    }
    if(m[0]==0){
        cout<<"Yes\n";
        return;
    }
    if(m[2]>=floor(x/2)){
        cout<<"Yes\n";
        return;
    }
    if(m[2]>=m[0]&&m[1]==x-m[0]-m[2]){
        cout<<"Yes\n";
        return;
    }
    cout<<"No\n";
    return;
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