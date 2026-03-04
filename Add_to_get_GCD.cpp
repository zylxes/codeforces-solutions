#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int x,y;
    cin>>x>>y;
    int ops=0;
    if(x==1)x++,ops++;
    if(y==1)y++, ops++;
    if((x%2==0&&y%2==0)||x==y){
        cout<<ops<<"\n";
        return;
    }
    while(true){
    if(gcd(x,y)>1){
        cout<<ops<<"\n";
        return;
    }
    if(gcd(x+1,y)>1){
        x++;
        ops++;
    }
    else{
        y++;
        ops++;
    }
}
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