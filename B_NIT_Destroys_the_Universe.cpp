#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    bool g=false;
    cin>>n;
    int c=0;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]!=0){
            g=true;
        }
        else if(a[i]==0&&g){
            g=false;
            c++;
        }
    }
    if(g){
        c++;

    }
    if(c>=2){
    cout<<2<<"\n";
    }
    else{
        cout<<c<<"\n";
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
