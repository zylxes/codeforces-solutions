#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int one=0,two=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==1)one++;
        else two++;
    }
    if(one%2==0&&one/2<two)
    cout<<one/2<<"\n";
    else
    cout<<two<<"\n";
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
