#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string a;
    string b;
    cin>>n>>a>>b;
    map<char,int> m;
    for(int i=0;i<n;i++){
        m[a[i]]++;
    }
    int l=0;
    for(int i=n-1;i>=0;i--){
        if(l%2==0&&a[i]==b[i])m[a[i]]--;
        else if(l%2==1&&a[i]!=b[i]){
            m[b[i]]--;
        }
        else{
            if(m['0']==m['1']){
                m[b[i]]--;
                l++;
            }
            else{
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
}
    
 
signed main() { 
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
 
    int Test = 1;
    cin>>Test;
    for (int T = 1; T <= Test; T++) {
        solve();
    }
    return 0;
}