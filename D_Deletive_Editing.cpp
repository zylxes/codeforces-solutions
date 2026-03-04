#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string n,sub;
    cin>>n>>sub;
    int i=0,j=0;
    map<char,int> mn;
    map<char,int> ms;
    map<char,int> mt;
    for(i=0;i<n.length();i++){
        mn[n[i]]++;
    }
    for(i=0;i<sub.length();i++){
        ms[sub[i]]++;
    }
   i=0,j=0;
   while(i<n.length()&&j<sub.length()){
    if(n[i]==sub[j]){
        if(mn[n[i]]-mt[n[i]]==ms[sub[j]]){
            ms[sub[j]]--;
            j++;
        }
    }
    mt[n[i]]++;
    i++;
   }
   if(j==sub.length()){
    cout<<"YES"<<"\n";
   }
   else{
    cout<<"NO"<<"\n";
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