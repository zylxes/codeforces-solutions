#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    map<char,int> m;
    map<char,int> m1;
    int c=0;
    int maxi=0;
    string w="",v="";
    for(int i=1;i<n;i++){
        m1[s[i]]++;
        if(m1[s[i]]==1)c++;
    }
    for(int i=0;i<n;i++){
        if(i>=1){
       if(m[s[i]]==0)c++;
       m[s[i]]++;
       if(m1[s[i]]==1)c--;
       m1[s[i]]--;
        }
        else{
            m[s[i]]++;
            c++;
        }
        maxi=max(maxi,c);
    }
    cout<<maxi<<"\n";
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