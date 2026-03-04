#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    set<int> s;
    int g;
    int t=0;
    int tmax=0;
    for(int i=0;i<2*n;i++){
        cin>>g;
        if(s.count(g)==0){
            t++;
        }
        else{
            t--;
        }
        tmax=max(t,tmax);
        s.insert(g);
    }
    cout<<tmax<<"\n";
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}