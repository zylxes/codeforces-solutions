#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s;
    cin>>s;
    int maxi=s.size();
    for(int i=s.size()-1;i>0;i--){
        if(s[i]==48||s[i]==53){
        for(int j=i-1;j>=0;j--){
            if((s[j]==48&&s[i]==48)||(s[j]==53&&s[i]==48)||(s[j]==55&&s[i]==53)||(s[j]==50&&s[i]==53)){
            maxi=min(maxi,(int)s.size()-i+i-j-2);
        }
        }
    }
    }
    cout<<maxi<<"\n";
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
