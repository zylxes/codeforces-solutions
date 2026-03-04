#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    int g;
    set<int> s;
    for(int i=0;i<n;i++){
        cin>>g;
        s.insert(g);
    }
    if(s.size()==1){
        cout<<"NO\n";
        return;
    }
    auto it=s.begin();
    it++;
    cout<<*it;
}
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
        solve();
    return 0;
}