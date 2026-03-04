#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s;
    cin>>s;
    int zero=0,one=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='0')zero++;
        else one++;
    }
    if(zero==one){
        cout<<"0\n";
        return;
    }
    int cost=abs(zero-one);
    zero=min(zero,one);
    one=min(zero,one);
    int c=0;
    for(int i=0;i<s.size()-cost;i++){
        if(s[i]=='0'&&one){
            one--;
            c++;
        }
        else if(s[i]=='1'&&zero){
            zero--;
            c++;
        }
        else{
            cout<<s.size()-c<<"\n";
            return;
        }
    }
    cout<<s.size()-c<<"\n";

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