#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n,k;
    string s;
    cin>>n>>k>>s;
    map<char,int> m;
    for(int i=0;i<n;i++){
        m[s[i]]++;
    }
    // if(n-k==1){
    //     cout<<"YES\n";
    //     return;
    // }
    // auto it=m.begin();
    // int sum=0;
    // while(k&&it!=m.end()){
    //     if(it->second%2==1){
    //         it->second--;
    //         k--;
    //     }
    //     it++;
    // }
    // auto itm=m.begin();
    // while(itm!=m.end()){
    //     sum+=itm->second;
    //     itm++;
    // }
    // if(it==m.end()){
    //     if(sum>k){
    //         cout<<"YES\n";
    //         return;
    //     }
    //     else{
    //         cout<<"N\n";
    //     }
    //     }
    // it=m.begin();
    // int o=0;
    // int e=0;
    // while(it!=m.end()){
    //     if(it->second%2==0)e++;
    //     else o++;
    //     it++;
    // }
    // if((sum%2==0&&o==0)||(sum%2!=0&&o==1)){
    //     cout<<"YES\n";
    // }
    // else{
    //     cout<<"NO\n";
    // }
    auto it=m.begin();
    int o=0;
    while(it!=m.end()){
        if(it->second%2!=0) o++;
        it++;
    }
    if(o>k+1){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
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

