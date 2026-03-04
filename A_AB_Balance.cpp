#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s;
    cin>>s;
    vector<int> ab;
    vector<int> ba;
    for(int i=0;i<s.length()-1;i++){
        if(s.substr(i,2)=="ab"){
            ab.push_back(i);
        }
        else if(s.substr(i,2)=="ba"){
            ba.push_back(i);
        }
    }
    if(ab.size()==ba.size()){
        cout<<s<<"\n";
        return;
    }
    cout<<"a"+s.substr(1,s.length()-2)+"a"<<"\n";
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