#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    map<char,int> m;
    map<char,int> m2;
    for(int i=0;i<s.size();i++){
        m[s[i]]++;
    }
    if(m.size()==1){
        cout<<"YES\n";
        return;
    }
    string k="";
    for(int i=0;i<s.size();i++){
        if(m2[s[i]]==0)m2[s[i]]++,k+=s[i];
        else break;
    }
    if(m.size()!=m2.size()){
        cout<<"NO\n";
        return;
    }
    for(int i=k.size();i<s.size();i+=k.size()){
        if((s.substr(i,k.size())!=k)&&(s.substr(i,k.size())!=k.substr(0,s.size()-i))){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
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